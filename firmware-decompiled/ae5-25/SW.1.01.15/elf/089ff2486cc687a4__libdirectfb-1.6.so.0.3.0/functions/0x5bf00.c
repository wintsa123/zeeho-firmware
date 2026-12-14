// 功能：实现 dfb_surface_pool_write：设置、写入或发送数据；调用 dfb_rectangle_intersect、direct_messages_derror，使用字符串 "Core/SurfacePool: Could not write to allocati…"，并访问全局量 DAT_000c0cf8，根据条件分支处理。
// 名称：dfb_surface_pool_write
// 地址：0x5bf00
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_pool_write
              (int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar1 = *(int *)(param_1 + 0x20);
  iVar3 = *(int *)(&DAT_000c0cf8 + iVar1 * 4);
  pcVar2 = *(code **)(iVar3 + 0x34);
  if (pcVar2 == (code *)0x0) {
    return 0x192fa3ad;
  }
  local_38 = 0;
  uStack_34 = 0;
  local_30 = *(undefined4 *)(*(int *)(param_2 + 0xc4) + 0xd0);
  uStack_2c = *(undefined4 *)(*(int *)(param_2 + 0xc4) + 0xd4);
  if (param_5 != 0) {
    iVar1 = dfb_rectangle_intersect(&local_38);
    if (iVar1 == 0) {
      return 0x192fa3b0;
    }
    pcVar2 = *(code **)(iVar3 + 0x34);
    iVar1 = *(int *)(param_1 + 0x20);
  }
  iVar1 = (*pcVar2)(param_1,*(undefined4 *)(param_1 + 0xcc),
                    *(undefined4 *)(&DAT_000c0cb8 + iVar1 * 4),param_2,
                    *(undefined4 *)(param_2 + 0xcc),param_3,param_4,&local_38);
  if ((iVar1 == 0) || (*direct_config << 0x1c < 0)) {
    return iVar1;
  }
  direct_messages_derror(iVar1,"Core/SurfacePool: Could not write to allocation!\n");
  return iVar1;
}
