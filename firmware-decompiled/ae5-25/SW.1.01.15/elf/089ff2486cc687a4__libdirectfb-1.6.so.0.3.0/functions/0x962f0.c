// 功能：实现 gAcquire：查询、读取或获取所需数据；调用 FUN_0008ec0c、Core_PushIdentity、dfb_surface_lock_buffer2、FUN_0008ed74、FUN_00095d98，使用字符串 "DirectFB/Genefx: Could not lock source! "，并访问全局量 LAB_00096396，根据条件分支处理。
// 名称：gAcquire
// 地址：0x962f0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int gAcquire(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = FUN_0008ec0c();
  if (iVar1 == 0) {
    return 0;
  }
  Core_PushIdentity(0);
  iVar1 = *(int *)(param_1 + 100);
  if ((param_2 & 0xffff0000) == 0) {
    if ((*(uint *)(param_1 + 0x34) & 3) == 0) {
      uVar3 = 2;
    }
    else {
      uVar3 = 3;
    }
    iVar2 = dfb_surface_lock_buffer2
                      (iVar1,*(undefined4 *)(param_1 + 0xbc),*(undefined4 *)(iVar1 + 0x1e4),
                       *(undefined4 *)(param_1 + 0xc0),1,uVar3,param_1 + 0xc4);
    if (iVar2 == 0) {
LAB_00096396:
      iVar1 = FUN_0008ed74(param_1,param_2);
      if (iVar1 == 0) {
        FUN_00095d98(param_1);
        Core_PopIdentity();
      }
      return iVar1;
    }
  }
  else {
    if ((*(uint *)(param_1 + 0x38) & 0x13) == 0) {
      uVar3 = 2;
    }
    else {
      uVar3 = 3;
    }
    iVar4 = *(int *)(param_1 + 0x68);
    iVar2 = dfb_surface_lock_buffer2
                      (iVar1,*(undefined4 *)(param_1 + 0xbc),*(undefined4 *)(iVar1 + 0x1e4),
                       *(undefined4 *)(param_1 + 0xc0),1,uVar3,param_1 + 0xc4);
    if (iVar2 == 0) {
      iVar2 = dfb_surface_lock_buffer2
                        (iVar4,*(undefined4 *)(param_1 + 0xb4),*(undefined4 *)(iVar4 + 0x1e4),
                         *(undefined4 *)(param_1 + 0xb8),1,1,param_1 + 0xec);
      if (iVar2 == 0) {
        *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x10;
        goto LAB_00096396;
      }
      if (-1 < *direct_config << 0x1c) {
        direct_messages_derror(iVar2,"DirectFB/Genefx: Could not lock source!\n");
      }
      dfb_surface_unlock_buffer(iVar1,param_1 + 0xc4);
      goto LAB_0009635c;
    }
  }
  if (-1 < *direct_config << 0x1c) {
    direct_messages_derror(iVar2,"DirectFB/Genefx: Could not lock destination!\n");
  }
LAB_0009635c:
  Core_PopIdentity();
  return 0;
}
