// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d895fe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dc2876
// 地址：0x2dc2876
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dc2876(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x44) == -1) {
    return 0;
  }
  if (*(int *)(param_1 + 0x2a0) == 0) {
    return 0;
  }
  iVar1 = FUN_ram_02d895fe();
  if (iVar1 < 2) {
    return 0;
  }
  return iVar1;
}
