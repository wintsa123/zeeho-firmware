// 功能：功能未能确认；可见对 QTextLayout::preeditAreaText、QWidget::hasFocus 的调用。
// 名称：FUN_418e3768
// 地址：0x418e3768
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_418e3768(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  int local_20;
  int local_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  FUN_418e36f4(&local_20,*(undefined4 *)(param_1 + 0x100));
  if (*(int *)(local_20 + 4) == 0) {
    QTextLayout::preeditAreaText();
    bVar1 = 0;
    if (*(int *)(local_1c + 4) == 0) {
      if (*(int *)(param_1 + 0x11c) << 0x1d < 0) {
        bVar1 = QWidget::hasFocus(*(QWidget **)(param_1 + 4));
        bVar1 = bVar1 ^ 1;
      }
      else {
        bVar1 = 1;
      }
    }
    FUN_4186e0ca(&local_1c);
  }
  else {
    bVar1 = 0;
  }
  FUN_4186e0ca(&local_20);
  return bVar1;
}
