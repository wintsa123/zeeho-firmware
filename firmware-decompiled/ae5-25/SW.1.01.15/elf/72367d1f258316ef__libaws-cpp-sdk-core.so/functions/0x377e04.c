// 功能：AWSAuthV4Signer 的 ServiceRequireUnsignedPayload 实现：判断当前服务签名配置是否要求以 UNSIGNED-PAYLOAD 作为 CanonicalRequest 载荷哈希。
// 名称：ServiceRequireUnsignedPayload
// 地址：0x377e04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthV4Signer::ServiceRequireUnsignedPayload(std::__cxx11::string const&) const */

undefined4 __thiscall
Aws::Client::AWSAuthV4Signer::ServiceRequireUnsignedPayload(AWSAuthV4Signer *this,string *param_1)

{
  bool bVar1;
  undefined4 uVar2;

  bVar1 = std::operator==("s3",param_1);
  if ((bVar1) || (bVar1 = std::operator==("s3-object-lambda",param_1), bVar1)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
