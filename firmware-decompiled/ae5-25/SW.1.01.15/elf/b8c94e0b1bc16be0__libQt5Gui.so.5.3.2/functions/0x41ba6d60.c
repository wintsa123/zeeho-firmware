// 功能：功能未能确认；可见对 operator_delete__、QFont 的调用。
// 名称：FUN_41ba6d60
// 地址：0x41ba6d60
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41ba6d60(int param_1)

{
  int iVar1;

  if (*(void **)(param_1 + 0x24) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x24));
  }
  if (*(void **)(param_1 + 0x28) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x28));
  }
  if (*(void **)(param_1 + 0x30) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x30));
  }
  iVar1 = FUN_41ad7834(*(int *)(param_1 + 0x48) + 8);
  if ((iVar1 == 0) && (*(int **)(param_1 + 0x48) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 0x48) + 4))();
  }
  QFont::~QFont((QFont *)(param_1 + 0x4c));
  QTextFormat::~QTextFormat((QTextFormat *)(param_1 + 0x18));
  return param_1;
}
