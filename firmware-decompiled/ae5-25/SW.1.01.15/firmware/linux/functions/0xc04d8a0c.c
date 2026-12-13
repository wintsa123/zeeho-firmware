// 功能：功能未能确认；可见对 fat_sync_bhs、fat_mirror_bhs 的调用。
// 名称：fat_ent_write
// 地址：0xc04d8a0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat_ent_write(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  (**(code **)(*(int *)(*(int *)(iVar2 + 600) + 0x98) + 0x10))(param_2,param_3);
  if ((param_4 == 0) ||
     (iVar1 = fat_sync_bhs(param_2 + 0x10,*(undefined4 *)(param_2 + 0xc)), iVar1 == 0)) {
    fat_mirror_bhs(iVar2,param_2 + 0x10,*(undefined4 *)(param_2 + 0xc));
    return;
  }
  return;
}
