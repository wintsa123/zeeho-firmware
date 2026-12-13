// 功能：析构 AWSCredentials 对象。
// 名称：~AWSCredentials
// 地址：0x30c82
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentials::~AWSCredentials() */

AWSCredentials * __thiscall Aws::Auth::AWSCredentials::~AWSCredentials(AWSCredentials *this)

{
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return this;
}
