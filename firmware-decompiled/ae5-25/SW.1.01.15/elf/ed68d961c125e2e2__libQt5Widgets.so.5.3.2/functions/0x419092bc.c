// 功能：功能未能确认；可见对 QTextCursor::isNull、QTextCursor::QTextCursor 的调用。
// 名称：FUN_419092bc
// 地址：0x419092bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419092bc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  iVar1 = QTextCursor::isNull();
  if (iVar1 == 0) {
    QTextCursor::QTextCursor((QTextCursor *)&uStack_14,(QTextCursor *)(param_1 + 0x48));
    QTextCursor::position();
    QTextCursor::~QTextCursor((QTextCursor *)&uStack_14);
  }
  return 0;
}
