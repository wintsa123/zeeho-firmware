// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dbeb1e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dbeb68
// 地址：0x2dbeb68
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dbeb68(int param_1)

{
  if (*(int *)(param_1 + 4) == 0x10) {
    FUN_ram_02dbeb1e(*(undefined4 *)(param_1 + 0x48c));
    return;
  }
  return;
}
