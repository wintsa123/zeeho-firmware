// 功能：将调用转发给外部函数 mkdir。
// 名称：mkdir
// 地址：0x1535c
// 组件：init
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkdir(char *__path,__mode_t __mode)

{
  int iVar1;

  iVar1 = mkdir(__path,__mode);
  return iVar1;
}
