// 功能：返回 V4 签名器名称：非对称模式返回 AsymmetricSignatureV4，普通模式返回 SignatureV4。
// 名称：GetName
// 地址：0x3a64e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthV4Signer::GetName() const */

char * __thiscall Aws::Client::AWSAuthV4Signer::GetName(AWSAuthV4Signer *this)

{
  char *pcVar1;

  if (*(int *)(this + 0x14) == 1) {
    pcVar1 = "AsymmetricSignatureV4";
  }
  else {
    pcVar1 = "SignatureV4";
  }
  return pcVar1;
}
