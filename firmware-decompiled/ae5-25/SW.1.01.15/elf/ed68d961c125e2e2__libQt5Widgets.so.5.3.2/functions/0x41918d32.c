// 功能：功能未能确认；可见对 QMessageBox::button 的调用。
// 名称：FUN_41918d32
// 地址：0x41918d32
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41918d32(int param_1)

{
  undefined4 uVar1;

  uVar1 = QMessageBox::button(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0x174) = uVar1;
  return;
}
