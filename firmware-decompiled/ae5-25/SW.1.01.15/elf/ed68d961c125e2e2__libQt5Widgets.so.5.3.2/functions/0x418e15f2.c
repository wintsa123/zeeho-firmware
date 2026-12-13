// 功能：功能未能确认；可见调用方 QLineEdit::hasSelectedText。
// 名称：FUN_418e15f2
// 地址：0x418e15f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418e15f2(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(*(int *)(param_1 + 8) + 4) != 0) {
    if (*(int *)(param_1 + 0x7c) < *(int *)(param_1 + 0x80)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
