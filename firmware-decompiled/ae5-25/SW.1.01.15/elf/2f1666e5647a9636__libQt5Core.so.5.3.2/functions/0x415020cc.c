// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d552c、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415020cc
// 地址：0x415020cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415020cc(int *param_1)

{
  int iVar1;

  if (((*param_1 != 0) && (iVar1 = FUN_414d552c(*param_1 + 4), iVar1 == 0)) &&
     ((void *)*param_1 != (void *)0x0)) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}
