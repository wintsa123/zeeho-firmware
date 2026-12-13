// 功能：通过过程链接表转发对 fgetc 的调用。
// 名称：fgetc
// 地址：0x15e908
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fgetc(FILE *__stream)

{
  int iVar1;

  iVar1 = fgetc(__stream);
  return iVar1;
}
