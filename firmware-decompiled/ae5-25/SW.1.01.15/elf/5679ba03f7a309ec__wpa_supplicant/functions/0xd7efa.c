// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d58fc，读写参数对象字段。
// 名称：FUN_000d7efa
// 地址：0xd7efa
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d7efa(int param_1)

{
  *(undefined4 *)(param_1 + 0x164) = 1;
  *(undefined4 *)(param_1 + 0x158) = 0;
  FUN_000d58fc();
  return;
}
