// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4187e0ea
// 地址：0x4187e0ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187e0ea(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)*param_1;
  iVar1 = *piVar2;
  while( true ) {
    piVar2 = piVar2 + -1;
    if (*piVar2 <= iVar1) break;
    *(int *)*param_1 = *piVar2;
    *param_1 = piVar2;
  }
  *(int *)*param_1 = iVar1;
  return;
}
