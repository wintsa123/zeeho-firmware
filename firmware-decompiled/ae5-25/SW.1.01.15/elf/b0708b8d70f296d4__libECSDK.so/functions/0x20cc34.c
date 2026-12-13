// 功能：功能未能确认；可见函数指针操作。
// 名称：BIO_dump
// 地址：0x20cc34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_dump(BIO *b,char *bytes,int len)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e3774)(&LAB_0020c9e8_1,b,bytes,len);
  return iVar1;
}
