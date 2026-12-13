// 功能：功能未能确认；可见调用方 QDockWidget::changeEvent。
// 名称：FUN_418d7216
// 地址：0x418d7216
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d7216(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 + 0x38;
  do {
    iVar1 = FUN_418d71b2(iVar2,param_2);
    if (iVar1 != 0) {
      return;
    }
    iVar2 = iVar2 + 0x34;
  } while (iVar2 != param_1 + 0x108);
  return;
}
