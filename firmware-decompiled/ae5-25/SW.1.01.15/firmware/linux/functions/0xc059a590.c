// 功能：功能未能确认；可见对 scsi_is_target_device、device_for_each_child 的调用。
// 名称：scsi_target_block
// 地址：0xc059a590
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_target_block(int param_1)

{
  int iVar1;

  iVar1 = scsi_is_target_device();
  if (iVar1 == 0) {
    device_for_each_child(param_1,0,0xc0599eb1);
    return;
  }
  starget_for_each_device(param_1 + -0x18,0,0xc0599769);
  return;
}
