// 功能：功能未能确认；可见对 pair 的调用。
// 名称：_Destroy<std::pair<std::__cxx11::string,std::__cxx11::string>>
// 地址：0x245b3c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::pair<std::__cxx11::string, std::__cxx11::string >
   >(std::pair<std::__cxx11::string, std::__cxx11::string >*) */

void std::_Destroy<std::pair<std::__cxx11::string,std::__cxx11::string>>(pair *param_1)

{
  pair<std::__cxx11::string,std::__cxx11::string>::~pair
            ((pair<std::__cxx11::string,std::__cxx11::string> *)param_1);
  return;
}
