// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7cc1c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d8278a
// 地址：0x2d8278a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8278a(int param_1)

{
  if (*(int *)(param_1 + 4) - 2U < 2) {
    FUN_ram_02d7cc1c(param_1,0);
    return 0;
  }
  return 0;
}
