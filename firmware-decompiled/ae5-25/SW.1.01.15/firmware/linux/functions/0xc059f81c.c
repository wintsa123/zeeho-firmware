// 功能：将调用转交给 __pm_runtime_idle。
// 名称：scsi_autopm_put_device
// 地址：0xc059f81c
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_autopm_put_device(int param_1)

{
  __pm_runtime_idle(param_1 + 0xe8,4);
  return;
}
