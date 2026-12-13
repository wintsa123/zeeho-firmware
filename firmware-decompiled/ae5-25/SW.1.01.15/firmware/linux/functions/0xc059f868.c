// 功能：功能未能确认；SCSI的挂起路径（scsi_runtime_suspend），调用 scsi_is_sdev_device、blk_pre_runtime_suspend、blk_post_runtime_suspend。
// 名称：scsi_runtime_suspend
// 地址：0xc059f868
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_runtime_suspend(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;

  iVar1 = scsi_is_sdev_device();
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar1 = blk_pre_runtime_suspend(*(undefined4 *)(param_1 + -0xe4));
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 0x44) + 0x38);
    iVar1 = blk_pre_runtime_suspend(*(undefined4 *)(param_1 + -0xe4));
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((iVar3 != 0) && (pcVar2 = *(code **)(iVar3 + 0x50), pcVar2 != (code *)0x0)) {
      iVar1 = (*pcVar2)(param_1);
      goto LAB_c059f898;
    }
  }
  iVar1 = 0;
LAB_c059f898:
  blk_post_runtime_suspend(*(undefined4 *)(param_1 + -0xe4),iVar1);
  return iVar1;
}
