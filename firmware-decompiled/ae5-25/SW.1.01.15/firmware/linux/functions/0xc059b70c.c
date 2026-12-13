// 功能：返回表达式 *(undefined **)(param_1 + 0x30) == &DAT_c0822420 的值。
// 名称：scsi_is_target_device
// 地址：0xc059b70c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool scsi_is_target_device(int param_1)

{
  return *(undefined **)(param_1 + 0x30) == &DAT_c0822420;
}
