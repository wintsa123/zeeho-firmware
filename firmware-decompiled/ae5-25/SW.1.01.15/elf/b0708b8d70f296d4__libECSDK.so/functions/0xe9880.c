// 功能：通过过程链接表转发对 PKCS7_add_signer 的调用。
// 名称：PKCS7_add_signer
// 地址：0xe9880
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS7_add_signer(PKCS7 *p7,PKCS7_SIGNER_INFO *p7i)

{
  int iVar1;

  iVar1 = PKCS7_add_signer(p7,p7i);
  return iVar1;
}
