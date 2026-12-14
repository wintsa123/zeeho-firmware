// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dc6316
// 地址：0x2dc6316
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dc6316(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c);
  for (; param_2 < 0; param_2 = param_2 + iVar1) {
  }
  for (; iVar1 <= param_2; param_2 = param_2 - iVar1) {
  }
  return param_2;
}
