// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e694fe，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e69d88
// 地址：0x2e69d88
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69d88(int param_1)

{
  while (*(int *)(param_1 + 8) != 0) {
    FUN_ram_02e694fe((int *)(param_1 + 8));
  }
  return;
}
