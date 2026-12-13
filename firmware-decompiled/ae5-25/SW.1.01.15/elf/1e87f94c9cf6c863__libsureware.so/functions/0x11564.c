// 功能：通过过程链接表转发对 DSO_free 的调用。
// 名称：DSO_free
// 地址：0x11564
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int DSO_free(DSO *dso)

{
  int iVar1;

  iVar1 = DSO_free(dso);
  return iVar1;
}
