// 功能：SCSI 设备运行时恢复回调：仅对 SCSI 设备处理，先 blk_pre_runtime_resume，如有驱动则调用其 runtime_resume 回调，再 blk_post_runtime_resume 公布结果。
// 名称：scsi_runtime_resume
// 地址：0xc059f824
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_runtime_resume(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;

  iVar1 = scsi_is_sdev_device();
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    blk_pre_runtime_resume(*(undefined4 *)(param_1 + -0xe4));
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x44) + 0x38);
    blk_pre_runtime_resume(*(undefined4 *)(param_1 + -0xe4));
    uVar2 = 0;
    if ((iVar1 != 0) && (pcVar3 = *(code **)(iVar1 + 0x54), uVar2 = 0, pcVar3 != (code *)0x0)) {
      uVar2 = (*pcVar3)(param_1);
    }
  }
  blk_post_runtime_resume(*(undefined4 *)(param_1 + -0xe4),uVar2);
  return uVar2;
}
