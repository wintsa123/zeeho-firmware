// 功能：通过过程链接表转发对 ERR_pop_to_mark 的调用。
// 名称：ERR_pop_to_mark
// 地址：0xe3da8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_pop_to_mark(void)

{
  int iVar1;

  iVar1 = ERR_pop_to_mark();
  return iVar1;
}
