// 功能：功能未能确认；可见对 warn_slowpath_null、writeback_inodes_sb 的调用。
// 名称：sync_filesystem
// 地址：0xc04ae13c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sync_filesystem(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;
  code *pcVar3;

  if (*(int *)(param_1 + 0x44) == 0) {
    warn_slowpath_null("fs/sync.c",0x37);
  }
  if ((*(uint *)(param_1 + 0x34) & 1) == 0) {
    writeback_inodes_sb(param_1,2);
    pcVar3 = *(code **)(*(int *)(param_1 + 0x24) + 0x1c);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(param_1,0);
    }
    iVar1 = __sync_blockdev(*(undefined4 *)(param_1 + 0x6c),0);
    if (-1 < iVar1) {
      sync_inodes_sb(param_1);
      pcVar3 = *(code **)(*(int *)(param_1 + 0x24) + 0x1c);
      uVar2 = extraout_r2;
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(param_1,1);
        uVar2 = extraout_r2_00;
      }
      iVar1 = __sync_blockdev(*(undefined4 *)(param_1 + 0x6c),1,uVar2,param_4);
      return iVar1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
