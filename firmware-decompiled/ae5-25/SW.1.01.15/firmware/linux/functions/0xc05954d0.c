// 功能：功能未能确认；可见对 module_put、put_device 的调用。
// 名称：scsi_device_put
// 地址：0xc05954d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_device_put(int *param_1)

{
  module_put(**(undefined4 **)(*param_1 + 0x4c));
  put_device(param_1 + 0x3a);
  return;
}
