// 功能：功能未能确认；可见对 dfb_surface_pool_bridge_leave、dfb_surface_pool_leave 的调用。
// 名称：FUN_0005a928
// 地址：0x5a928
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0005a928(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  dfb_surface_pool_bridge_leave(*(undefined4 *)(iVar1 + 0xc));
  dfb_surface_pool_leave(*(undefined4 *)(iVar1 + 8));
  dfb_surface_pool_leave(*(undefined4 *)(iVar1 + 4));
  return 0;
}
