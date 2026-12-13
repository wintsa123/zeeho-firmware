// 功能：通过过程链接表转发对 X509_REQ_new 的调用。
// 名称：X509_REQ_new
// 地址：0x19aa4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_REQ * X509_REQ_new(void)

{
  X509_REQ *pXVar1;

  pXVar1 = X509_REQ_new();
  return pXVar1;
}
