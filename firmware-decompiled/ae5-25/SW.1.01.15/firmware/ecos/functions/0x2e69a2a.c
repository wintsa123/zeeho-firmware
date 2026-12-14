// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e690dc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e69a2a
// 地址：0x2e69a2a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69a2a(int param_1)

{
  if (((*(int *)(param_1 + 0x24) == 0) && (*(int *)(param_1 + 0x2c) != 0)) &&
     (*(undefined4 *)(param_1 + 0x2c) = 0, *(int *)(param_1 + 8) < *(int *)(param_1 + 0x28))) {
    FUN_ram_02e690dc(param_1 + -0x1c);
    return;
  }
  return;
}
