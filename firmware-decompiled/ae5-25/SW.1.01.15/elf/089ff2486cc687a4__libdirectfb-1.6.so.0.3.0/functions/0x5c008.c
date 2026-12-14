// 功能：实现 dfb_surface_pool_gfx_driver_update：设置、写入或发送数据；操作全局量 DAT_000c0d18、DAT_000c0d1c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dfb_surface_pool_gfx_driver_update
// 地址：0x5c008
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_surface_pool_gfx_driver_update(uint param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  int *piVar5;

  if (DAT_000c0d18 < 1) {
    return 0;
  }
  piVar5 = &DAT_000c0d1c + DAT_000c0d18;
  uVar1 = 0;
  piVar3 = &DAT_000c0d1c;
  do {
    piVar4 = piVar3 + 1;
    iVar2 = (&DAT_000c0cd8)[*piVar3] + param_2 * 4;
    if ((param_1 & *(uint *)((&DAT_000c0cd8)[*piVar3] + 0x88)) != 0) {
      uVar1 = 1;
      *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) | param_3;
    }
    piVar3 = piVar4;
  } while (piVar4 != piVar5);
  return uVar1;
}
