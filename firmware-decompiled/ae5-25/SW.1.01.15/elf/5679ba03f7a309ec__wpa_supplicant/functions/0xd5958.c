// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1c8。
// 名称：FUN_000d5958
// 地址：0xd5958
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d5958(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x1c8) == param_2) {
    return;
  }
  *(int *)(param_1 + 0x1c8) = param_2;
  return;
}
