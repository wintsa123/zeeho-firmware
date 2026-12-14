// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b17912
// 地址：0x41b17912
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b17912(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)*param_1;
  iVar1 = *(int *)*puVar2;
  while( true ) {
    puVar2 = puVar2 + -1;
    if (*(int *)*puVar2 <= iVar1) break;
    **(int **)*param_1 = *(int *)*puVar2;
    *param_1 = puVar2;
  }
  **(int **)*param_1 = iVar1;
  return;
}
