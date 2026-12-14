// 功能：实现 dfb_surface_pool_bridges_transfer：处理相关业务逻辑；调用 fusion_shcalloc、direct_messages_warn、direct_messages_derror、fusion_shfree，使用字符串 "allocate_transfer"，并访问全局量 DAT_000c0d98，根据条件分支处理。
// 名称：dfb_surface_pool_bridges_transfer
// 地址：0x5c5c4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_surface_pool_bridges_transfer
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_40 = param_4;
  if (param_4 == (undefined4 *)0x0) {
    param_5 = 1;
    local_30 = *(undefined4 *)(*(int *)(param_1 + 200) + 0xd0);
    uStack_2c = *(undefined4 *)(*(int *)(param_1 + 200) + 0xd4);
    local_40 = &local_38;
    local_38 = 0;
    uStack_34 = 0;
  }
  if (0 < DAT_000c0d98) {
    iVar5 = 0;
    piVar6 = &DAT_000c0d9c;
    do {
      iVar5 = iVar5 + 1;
      iVar4 = (&DAT_000c0d78)[*piVar6];
      iVar7 = *(int *)(&DAT_000c0d88 + *(int *)(iVar4 + 0x20) * 4);
      iVar1 = (**(code **)(iVar7 + 0x1c))
                        (iVar4,*(undefined4 *)(iVar4 + 100),
                         *(undefined4 *)(&DAT_000c0d68 + *(int *)(iVar4 + 0x20) * 4),param_1,param_2
                         ,param_3);
      if (iVar1 == 0) {
        iVar1 = param_5 * 0x10;
        iVar5 = fusion_shcalloc(*(undefined4 *)(iVar4 + 0x68),1,
                                *(int *)(iVar4 + 0x60) + iVar1 + 0x2c);
        if (iVar5 == 0) {
          direct_messages_warn("allocate_transfer","surface_pool_bridge.c",0x15e,"out of memory");
          return 0x192fa3b2;
        }
        iVar3 = *(int *)(iVar4 + 0x60);
        iVar2 = iVar5 + 0x2c;
        *(int *)(iVar5 + 0x10) = iVar4;
        *(int *)(iVar5 + 0x14) = param_1;
        *(undefined4 *)(iVar5 + 0x18) = param_2;
        *(undefined4 *)(iVar5 + 0x1c) = param_3;
        *(int *)(iVar5 + 0x20) = iVar2;
        if (iVar3 != 0) {
          *(int *)(iVar5 + 0x28) = iVar2 + iVar1;
        }
        *(int *)(iVar5 + 0x24) = param_5;
        (*direct_memcpy)(iVar2,local_40,iVar1);
        iVar1 = (**(code **)(iVar7 + 0x20))
                          (iVar4,*(undefined4 *)(iVar4 + 100),
                           *(undefined4 *)(&DAT_000c0d68 + *(int *)(iVar4 + 0x20) * 4),iVar5,
                           *(undefined4 *)(iVar5 + 0x28));
        if (iVar1 == 0) {
          if (*(code **)(iVar7 + 0x24) != (code *)0x0) {
            iVar7 = (**(code **)(iVar7 + 0x24))
                              (iVar4,*(undefined4 *)(iVar4 + 100),
                               *(undefined4 *)(&DAT_000c0d68 + *(int *)(iVar4 + 0x20) * 4),iVar5,
                               *(undefined4 *)(iVar5 + 0x28));
            if ((iVar7 != 0) && (iVar1 = iVar7, -1 < *direct_config << 0x1c)) {
              direct_messages_derror
                        (iVar7,"Core/SurfacePoolBridge: Finishing transfer via \'%s\' failed!\n",
                         iVar4 + 0x28);
            }
          }
        }
        else if (-1 < *direct_config << 0x1c) {
          direct_messages_derror
                    (iVar1,"Core/SurfacePoolBridge: Starting transfer via \'%s\' failed!\n",
                     iVar4 + 0x28);
        }
        fusion_shfree(*(undefined4 *)(*(int *)(iVar5 + 0x10) + 0x68),iVar5);
        return iVar1;
      }
      piVar6 = piVar6 + 1;
    } while (iVar5 < DAT_000c0d98);
  }
  return 0x192fa3ad;
}
