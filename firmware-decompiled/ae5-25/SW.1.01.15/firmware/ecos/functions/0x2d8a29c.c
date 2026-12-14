// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b5be，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d8a29c
// 地址：0x2d8a29c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8a29c(int param_1)

{
  if ((*(int *)(param_1 + 0xc) == 0xd8) || (*(int *)(*(int *)(param_1 + 0xc) + 0x174) == 0)) {
    return;
  }
  FUN_ram_02d1b5be();
  return;
}
