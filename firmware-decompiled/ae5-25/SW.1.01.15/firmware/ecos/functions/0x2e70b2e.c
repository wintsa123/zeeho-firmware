// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e708b8、FUN_ram_02e687c4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e70b2e
// 地址：0x2e70b2e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e70b2e(int param_1)

{
  FUN_ram_02e687b2();
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_ram_02e708b8(*(undefined4 *)(param_1 + 8),param_1);
  }
  FUN_ram_02e687c4();
  return;
}
