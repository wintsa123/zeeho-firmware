// 功能：通过过程链接表转发对 X509_STORE_new 的调用。
// 名称：X509_STORE_new
// 地址：0x1904c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_STORE * X509_STORE_new(void)

{
  X509_STORE *pXVar1;

  pXVar1 = X509_STORE_new();
  return pXVar1;
}
