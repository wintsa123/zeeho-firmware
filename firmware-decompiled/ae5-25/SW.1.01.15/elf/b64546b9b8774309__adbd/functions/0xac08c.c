// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000ac08c
// 地址：0xac08c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000ac08c(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else if ((*param_1 == 1) || (*param_1 == 3)) {
    iVar1 = param_1[4];
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
