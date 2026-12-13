// 功能：功能未能确认；可见对 sync_filesystem、fat_set_state 的调用。
// 名称：fat_remount
// 地址：0xc04da38c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fat_remount(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  if ((*(byte *)(*(int *)(param_1 + 600) + 0x78) & 0x10) == 0) {
    uVar1 = 0xc00;
  }
  else {
    uVar1 = 0x800;
  }
  *param_2 = *param_2 | uVar1;
  sync_filesystem();
  uVar1 = *param_2 & 1;
  if ((*(uint *)(param_1 + 0x34) & 1) != uVar1) {
    if (uVar1 == 0) {
      fat_set_state(param_1,1,1,0,param_4);
      return 0;
    }
    fat_set_state(param_1,0,0,uVar1,param_4);
  }
  return 0;
}
