// 功能：功能未能确认；函数体调用了 FUN_0005c054。
// 名称：dfb_surface_pool_bridge_leave
// 地址：0x5c558
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
dfb_surface_pool_bridge_leave(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x20);
  if (*(code **)(*(int *)(&DAT_000c0d88 + iVar1 * 4) + 0x18) != (code *)0x0) {
    (**(code **)(*(int *)(&DAT_000c0d88 + iVar1 * 4) + 0x18))
              (param_1,*(undefined4 *)(param_1 + 100),*(undefined4 *)(&DAT_000c0d68 + iVar1 * 4),
               param_4,param_4);
  }
  FUN_0005c054(iVar1);
  return 0;
}
