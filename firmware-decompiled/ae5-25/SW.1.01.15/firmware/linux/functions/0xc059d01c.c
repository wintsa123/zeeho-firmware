// 功能：返回表达式 *(undefined **)(param_1 + 0x30) == &DAT_c08224b0 的值。
// 名称：scsi_is_sdev_device
// 地址：0xc059d01c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool scsi_is_sdev_device(int param_1)

{
  return *(undefined **)(param_1 + 0x30) == &DAT_c08224b0;
}
