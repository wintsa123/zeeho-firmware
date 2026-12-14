// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、TX、FUN_00020f40，使用字符串 "Off-channel: Clear pending Action frame TX (p…"，读写参数对象字段。
// 名称：FUN_000c7cd8
// 地址：0xc7cd8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c7cd8(int param_1)

{
  FUN_000204c8(2,"Off-channel: Clear pending Action frame TX (pending_action_tx=%p",
               *(undefined4 *)(param_1 + 0xa8c));
  FUN_00020f40(*(undefined4 *)(param_1 + 0xa8c));
  *(undefined4 *)(param_1 + 0xa8c) = 0;
  return;
}
