// 功能：AsymmetricCipher：设置 PublicKey。
// 名称：setPublicKey
// 地址：0x1ab6b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::AsymmetricCipher::setPublicKey(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::AsymmetricCipher::setPublicKey(AsymmetricCipher *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x40),param_1);
  return;
}
