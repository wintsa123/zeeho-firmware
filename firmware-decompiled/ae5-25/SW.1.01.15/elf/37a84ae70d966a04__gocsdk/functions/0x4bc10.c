// 功能：功能未能确认；可见返回表达式 iVar2 * iVar1。
// 名称：FUN_0004bc10
// 地址：0x4bc10
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0004bc10(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x24))();
  iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x28))();
  return iVar2 * iVar1;
}
