// 功能：功能未能确认。
// 名称：ServiceRequireUnsignedPayload
// 地址：0x1ca98c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ExpressSigner::ServiceRequireUnsignedPayload(std::__cxx11::string const&) const */

undefined4 __thiscall
Aws::S3::S3ExpressSigner::ServiceRequireUnsignedPayload(S3ExpressSigner *this,string *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;

  bVar1 = std::operator==(DAT_0034e590,param_1);
  if ((bVar1) ||
     (iVar2 = Aws::Client::AWSAuthV4Signer::ServiceRequireUnsignedPayload((string *)this),
     iVar2 != 0)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
