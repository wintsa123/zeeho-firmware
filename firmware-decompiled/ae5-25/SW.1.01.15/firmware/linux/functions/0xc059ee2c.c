// 功能：功能未能确认；可见对 mutex_lock、remove_proc_entry 的调用。
// 名称：scsi_proc_hostdir_rm
// 地址：0xc059ee2c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scsi_proc_hostdir_rm(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;
  char cVar3;

  if (*(int *)(param_1 + 0x58) == 0) {
    return;
  }
  mutex_lock(&DAT_c08229f0);
  cVar3 = *(char *)(param_1 + 0x86) + -1;
  *(char *)(param_1 + 0x86) = cVar3;
  uVar1 = extraout_r1;
  uVar2 = extraout_r2;
  if ((cVar3 == '\0') && (*(int *)(param_1 + 0x6c) != 0)) {
    remove_proc_entry(*(undefined4 *)(param_1 + 0x68),_DAT_c0849a68);
    *(undefined4 *)(param_1 + 0x6c) = 0;
    uVar1 = extraout_r1_00;
    uVar2 = extraout_r2_00;
  }
  mutex_unlock(&DAT_c08229f0,uVar1,uVar2,param_4);
  return;
}
