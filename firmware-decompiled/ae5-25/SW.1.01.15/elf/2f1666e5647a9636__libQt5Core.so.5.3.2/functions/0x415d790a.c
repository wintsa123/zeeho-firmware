// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_415d790a
// 地址：0x415d790a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d790a(int *param_1,int *param_2)

{
  int iVar1;

  *param_1 = (int)param_2;
  param_1[1] = 0;
  iVar1 = 0;
  if (param_2 != (int *)0x0) {
    iVar1 = *(int *)(*param_2 + 4);
  }
  param_1[2] = iVar1;
  return;
}
