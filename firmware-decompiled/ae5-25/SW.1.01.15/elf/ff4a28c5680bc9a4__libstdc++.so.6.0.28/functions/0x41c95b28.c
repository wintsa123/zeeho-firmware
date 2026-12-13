// 功能：通过过程链接表转发对 get_nprocs 的调用。
// 名称：get_nprocs
// 地址：0x41c95b28
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int get_nprocs(void)

{
  int iVar1;

  iVar1 = get_nprocs();
  return iVar1;
}
