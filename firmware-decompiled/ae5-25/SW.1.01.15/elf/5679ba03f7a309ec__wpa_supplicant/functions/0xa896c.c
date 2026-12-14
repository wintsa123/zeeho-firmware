// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2a4。
// 名称：FUN_000a896c
// 地址：0xa896c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a896c(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0x2a4) = *(int *)(param_1 + 0x2a4) + 1;
  }
  return;
}
