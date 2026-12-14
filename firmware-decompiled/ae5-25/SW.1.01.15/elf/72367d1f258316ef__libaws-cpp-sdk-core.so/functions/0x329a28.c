// 功能：将 libcurl 的 curl_infotype 调试类型映射为 Text、HeaderIn/Out、DataIn/Out、SSLDataIn/Out 或 Unknown 字符串
// 名称：CurlInfoTypeToString[abi:cxx11]
// 地址：0x329a28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* CurlInfoTypeToString[abi:cxx11](curl_infotype) */

string * CurlInfoTypeToString_abi_cxx11_(string *param_1,undefined4 param_2)

{
  allocator aaStack_28 [4];
  allocator aaStack_24 [4];
  allocator aaStack_20 [4];
  allocator aaStack_1c [4];
  allocator aaStack_18 [4];
  allocator aaStack_14 [4];
  allocator aaStack_10 [4];
  allocator aaStack_c [4];

  switch(param_2) {
  case 0:
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_1,"Text",aaStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    break;
  case 1:
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_1,"HeaderIn",aaStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    break;
  case 2:
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_1,"HeaderOut",aaStack_20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
    break;
  case 3:
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_1,"DataIn",aaStack_1c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    break;
  case 4:
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_1,"DataOut",aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    break;
  case 5:
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_1,"SSLDataIn",aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    break;
  case 6:
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_1,"SSLDataOut",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    break;
  default:
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_1,"Unknown",aaStack_c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  }
  return param_1;
}
