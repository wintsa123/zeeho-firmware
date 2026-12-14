// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e697b8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e68c98
// 地址：0x2e68c98
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e68c98(int param_1)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_ram_02e697b8(*(int *)(param_1 + 0x14),param_1 + -0x1c);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}
