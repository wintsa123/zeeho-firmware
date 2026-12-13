// 功能：功能未能确认；可见对 BIO_vsnprintf 的调用。
// 名称：BIO_snprintf
// 地址：0x7b26c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_snprintf(char *buf,size_t n,char *format,...)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uStack_4;

  uStack_4 = in_r3;
  iVar1 = BIO_vsnprintf(buf,n,format,&uStack_4);
  return iVar1;
}
