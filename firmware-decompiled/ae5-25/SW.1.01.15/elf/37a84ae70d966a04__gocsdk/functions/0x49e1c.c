// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_00049e1c
// 地址：0x49e1c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_00049e1c(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x24))();
  iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x28))();
  return iVar2 * iVar1;
}
