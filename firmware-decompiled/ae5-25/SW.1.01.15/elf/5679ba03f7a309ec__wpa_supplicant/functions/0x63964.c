// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xd24、0xd28。
// 名称：FUN_00063964
// 地址：0x63964
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00063964(int param_1)

{
  *(int *)(param_1 + 0xd24) = param_1 + 0xd24;
  *(int *)(param_1 + 0xd28) = param_1 + 0xd24;
  return;
}
