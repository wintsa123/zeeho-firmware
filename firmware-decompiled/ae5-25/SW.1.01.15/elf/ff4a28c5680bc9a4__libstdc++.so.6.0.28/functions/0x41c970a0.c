// 功能：通过过程链接表转发对 fchmodat 的调用。
// 名称：fchmodat
// 地址：0x41c970a0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fchmodat(int __fd,char *__file,__mode_t __mode,int __flag)

{
  int iVar1;

  iVar1 = fchmodat(__fd,__file,__mode,__flag);
  return iVar1;
}
