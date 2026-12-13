// 功能：将调用转交给 scsi_normalize_sense。
// 名称：scsi_command_normalize_sense
// 地址：0xc0597258
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_command_normalize_sense(int param_1,undefined4 param_2)

{
  scsi_normalize_sense(*(undefined4 *)(param_1 + 0x8c),0x60,param_2);
  return;
}
