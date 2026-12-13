// 功能：通过过程链接表转发对 ERR_set_mark 的调用。
// 名称：ERR_set_mark
// 地址：0xe78a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_set_mark(void)

{
  int iVar1;

  iVar1 = ERR_set_mark();
  return iVar1;
}
