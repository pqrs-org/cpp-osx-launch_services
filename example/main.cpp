#include <iostream>
#include <pqrs/osx/launch_services.hpp>

int main() {
  std::cout << "TextEdit: " << pqrs::osx::launch_services::register_application("/System/Applications/TextEdit.app") << std::endl;
  std::cout << "TextEdit (no update): " << pqrs::osx::launch_services::register_application("/System/Applications/TextEdit.app",
                                                                                            false)
            << std::endl;
  std::cout << "NotFound: " << pqrs::osx::launch_services::register_application("/Applications/NotFound.app") << std::endl;

  return 0;
}
