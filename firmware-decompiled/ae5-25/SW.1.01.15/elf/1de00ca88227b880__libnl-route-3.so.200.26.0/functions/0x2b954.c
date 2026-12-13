// 功能：功能未能确认；可见对 rtnl_ematch_data 的调用。
// 名称：rtnl_ematch_nbyte_set_pattern
// 地址：0x2b954
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_ematch_nbyte_set_pattern(undefined4 param_1,undefined4 param_2,ushort param_3)

{
  int iVar1;

  iVar1 = rtnl_ematch_data();
  if (*(void **)(iVar1 + 4) != (void *)0x0) {
    free(*(void **)(iVar1 + 4));
  }
  *(undefined4 *)(iVar1 + 4) = param_2;
  *(ushort *)(iVar1 + 2) = *(ushort *)(iVar1 + 2) & 0xf000 | param_3 & 0xfff;
  return;
}
