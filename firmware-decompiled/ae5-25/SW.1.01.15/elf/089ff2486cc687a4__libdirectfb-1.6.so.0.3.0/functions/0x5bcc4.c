// 功能：功能未能确认；可见对 direct_messages_derror 的调用。
// 名称：dfb_surface_pool_prelock
// 地址：0x5bcc4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_pool_prelock(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((*(code **)(*(int *)(&DAT_000c0cf8 + *(int *)(param_1 + 0x20) * 4) + 0x3c) == (code *)0x0) ||
     (iVar1 = (**(code **)(*(int *)(&DAT_000c0cf8 + *(int *)(param_1 + 0x20) * 4) + 0x3c))
                        (param_1,*(undefined4 *)(param_1 + 0xcc),
                         *(undefined4 *)(&DAT_000c0cb8 + *(int *)(param_1 + 0x20) * 4),param_2,
                         *(undefined4 *)(param_2 + 0xcc),param_3,param_4), iVar1 == 0)) {
    return 0;
  }
  if (*direct_config << 0x1c < 0) {
    return iVar1;
  }
  direct_messages_derror(iVar1,"Core/SurfacePool: Could not prelock allocation!\n");
  return iVar1;
}
