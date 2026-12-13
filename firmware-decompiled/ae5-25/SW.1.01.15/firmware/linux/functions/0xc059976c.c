// 功能：功能未能确认；可见对 disableIRQinterrupts、blk_start_queue 的调用。
// 名称：scsi_internal_device_unblock
// 地址：0xc059976c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
scsi_internal_device_unblock(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  uVar2 = *(uint *)(param_1 + 900);
  iVar1 = *(int *)(param_1 + 4);
  if (uVar2 - 7 < 2) {
LAB_c05997a4:
    *(int *)(param_1 + 900) = param_2;
    iVar3 = *(int *)(iVar1 + 0x6c);
  }
  else {
    if (uVar2 == 9) {
      uVar2 = param_2 - 6;
      if (uVar2 < 2) goto LAB_c05997a4;
      uVar2 = 1;
      *(undefined4 *)(param_1 + 900) = 1;
    }
    else if (uVar2 != 3 && uVar2 != 6) {
      return 0xffffffea;
    }
    iVar3 = *(int *)(iVar1 + 0x6c);
  }
  if (iVar3 == 0) {
    disableIRQinterrupts();
    blk_start_queue();
    return 0;
  }
  blk_mq_start_stopped_hw_queues(iVar1,0,uVar2,param_1,param_4);
  return 0;
}
