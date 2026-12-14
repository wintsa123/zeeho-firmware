// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000ac0ee
// 地址：0xac0ee
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000ac0ee(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else if (*param_1 == 2) {
    iVar1 = param_1[6];
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
