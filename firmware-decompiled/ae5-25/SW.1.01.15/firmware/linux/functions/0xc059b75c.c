// 功能：功能未能确认；SCSI的释放路径（scsi_target_dev_release），调用 put_device。
// 名称：scsi_target_dev_release
// 地址：0xc059b75c
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_target_dev_release(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = *param_1;
  kfree(param_1 + -6);
  put_device(uVar1);
  return;
}
