// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e6757e
// 地址：0x2e6757e
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e6757e(int param_1)

{
  bool bVar1;

  bVar1 = false;
  if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0x10) + 0xf0) != 0) {
    bVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c) != 0;
  }
  return bVar1;
}
