// 功能：功能未能确认；可见对 scsi_is_sdev_device、__pm_runtime_suspend 的调用。
// 名称：scsi_runtime_idle
// 地址：0xc059f8b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_runtime_idle(int param_1)

{
  int iVar1;

  iVar1 = scsi_is_sdev_device();
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0xac) = 0xffff8ad0;
  __pm_runtime_suspend(param_1,8);
  return 0xfffffff0;
}
