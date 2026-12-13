// 功能：功能未能确认；可见对 QTextCursor::block、QTextBlock::layout 的调用。
// 名称：FUN_4190a73c
// 地址：0x4190a73c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4190a73c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  int local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  local_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  QTextCursor::block();
  iVar1 = QTextBlock::layout();
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else {
    QTextLayout::preeditAreaText();
    bVar2 = *(int *)(local_18 + 4) != 0;
    FUN_4186e0ca(&local_18);
  }
  return bVar2;
}
