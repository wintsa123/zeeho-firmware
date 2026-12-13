// 功能：通过过程链接表转发对 creat64 的调用。
// 名称：creat64
// 地址：0x10824
// 组件：libmemusage.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int creat64(char *__file,__mode_t __mode)

{
  int iVar1;

  iVar1 = creat64(__file,__mode);
  return iVar1;
}
