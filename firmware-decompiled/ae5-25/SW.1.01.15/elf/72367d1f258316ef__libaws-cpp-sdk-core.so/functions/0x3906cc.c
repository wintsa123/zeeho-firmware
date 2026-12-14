// 功能：将 LogLevel 枚举转换为字符串名称（Off/Fatal/Error/Warn/Info/Debug/Trace）。
// 名称：GetLogLevelName[abi:cxx11]
// 地址：0x3906cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::GetLogLevelName[abi:cxx11](Aws::Utils::Logging::LogLevel) */

Logging * __thiscall
Aws::Utils::Logging::GetLogLevelName_abi_cxx11_(Logging *this,undefined4 param_2)

{
  allocator aaStack_28 [4];
  allocator aaStack_24 [4];
  allocator aaStack_20 [4];
  allocator aaStack_1c [4];
  allocator aaStack_18 [4];
  allocator aaStack_14 [4];
  allocator aaStack_10 [8];

  switch(param_2) {
  case 0:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"OFF",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    break;
  case 1:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"FATAL",aaStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    break;
  case 2:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"ERROR",aaStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    break;
  case 3:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"WARN",aaStack_20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
    break;
  case 4:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"INFO",aaStack_1c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    break;
  case 5:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"DEBUG",aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    break;
  case 6:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"TRACE",aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    __assert_fail("0",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/logging/LogLevel.cpp"
                  ,0x28,
                  "Aws::String Aws::Utils::Logging::GetLogLevelName(Aws::Utils::Logging::LogLevel)")
    ;
  }
  return this;
}
