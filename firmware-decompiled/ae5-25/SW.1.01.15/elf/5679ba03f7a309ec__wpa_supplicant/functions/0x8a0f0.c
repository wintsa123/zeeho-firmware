// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00089dfc、FUN_000a7848，读写参数对象字段。
// 名称：FUN_0008a0f0
// 地址：0x8a0f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008a0f0(int param_1)

{
  undefined1 auStack_b0 [168];

  FUN_00089dfc(*(undefined4 *)(param_1 + 8),auStack_b0);
  FUN_000a7848(*(undefined4 *)(param_1 + 0x54c),auStack_b0);
  return;
}
