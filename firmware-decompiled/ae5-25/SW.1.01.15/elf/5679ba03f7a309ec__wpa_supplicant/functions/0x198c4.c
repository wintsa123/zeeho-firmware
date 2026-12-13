// 功能：通过过程链接表转发对 BIO_new_file 的调用。
// 名称：BIO_new_file
// 地址：0x198c4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIO * BIO_new_file(char *filename,char *mode)

{
  BIO *pBVar1;

  pBVar1 = BIO_new_file(filename,mode);
  return pBVar1;
}
