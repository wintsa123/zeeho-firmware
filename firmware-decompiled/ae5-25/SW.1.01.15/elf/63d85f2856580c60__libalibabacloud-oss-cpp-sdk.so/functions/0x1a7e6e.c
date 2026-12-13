// 功能：ContentCryptoMaterial：设置 KeyWrapAlgorithm。
// 名称：setKeyWrapAlgorithm
// 地址：0x1a7e6e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ContentCryptoMaterial::setKeyWrapAlgorithm(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::ContentCryptoMaterial::setKeyWrapAlgorithm
          (ContentCryptoMaterial *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x30),param_1);
  return;
}
