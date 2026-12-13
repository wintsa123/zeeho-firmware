// 功能：功能未能确认；函数体调用了 FUN_0004bf70。
// 名称：rtnl_mall_get_flags
// 地址：0x2bfac
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_mall_get_flags(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = FUN_0004bf70();
  if ((iVar1 == 0) || (-1 < *(int *)(iVar1 + 0xc) << 0x1e)) {
    return 0xfffffff9;
  }
  *param_2 = *(undefined4 *)(iVar1 + 4);
  return 0;
}
