// 功能：通过过程链接表转发对 X509_LOOKUP_file 的调用。
// 名称：X509_LOOKUP_file
// 地址：0x18edc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_LOOKUP_METHOD * X509_LOOKUP_file(void)

{
  X509_LOOKUP_METHOD *pXVar1;

  pXVar1 = X509_LOOKUP_file();
  return pXVar1;
}
