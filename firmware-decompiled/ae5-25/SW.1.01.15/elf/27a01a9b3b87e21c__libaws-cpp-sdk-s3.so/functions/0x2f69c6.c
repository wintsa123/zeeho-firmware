// 功能：实现 _Destroy<std::__cxx11::string>：清理、释放相关资源或注销对象；调用 std::_Destroy<std::__cxx11::string >、std::_Destroy<std::__cxx11::string>、std::__cxx11::string::~string。
// 名称：_Destroy<std::__cxx11::string>
// 地址：0x2f69c6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::__cxx11::string >(std::__cxx11::string*) */

void std::_Destroy<std::__cxx11::string>(string *param_1)

{
  std::__cxx11::string::~string(param_1);
  return;
}
