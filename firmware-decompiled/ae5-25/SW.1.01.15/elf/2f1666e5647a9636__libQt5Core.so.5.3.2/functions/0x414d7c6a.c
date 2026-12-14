// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_414d7c6a
// 地址：0x414d7c6a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414d7c6a(int *param_1)

{
  int iVar1;

  iVar1 = 0;
  if ((*param_1 != 0) && (iVar1 = 0, *(int *)(*param_1 + 4) != 0)) {
    iVar1 = param_1[1];
  }
  return iVar1;
}
