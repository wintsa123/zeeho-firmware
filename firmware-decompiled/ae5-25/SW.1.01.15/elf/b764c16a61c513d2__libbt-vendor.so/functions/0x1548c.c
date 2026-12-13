// 功能：通过过程链接表转发对 prctl 的调用。
// 名称：prctl
// 地址：0x1548c
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int prctl(int __option,...)

{
  int iVar1;

  iVar1 = prctl(__option);
  return iVar1;
}
