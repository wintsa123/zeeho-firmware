// 功能：功能未能确认；可见对 QTextCursor::QTextCursor、QTextCursor 的调用。
// 名称：FUN_4190ccb8
// 地址：0x4190ccb8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4190ccb8(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_24;

  piVar2 = *(int **)(param_1 + 4);
  uStack_24 = param_2;
  QTextCursor::QTextCursor((QTextCursor *)&uStack_24);
  QTextCursor::operator=((QTextCursor *)(param_1 + 0x58),(QTextCursor *)&uStack_24);
  QTextCursor::~QTextCursor((QTextCursor *)&uStack_24);
  if ((*(int *)(param_1 + 0x5c) << 0x1b < 0) &&
     (iVar3 = (**(code **)(*piVar2 + 0x4c))(piVar2,param_2), iVar3 != 0)) {
    FUN_4190e36e(param_1);
    QWidgetTextControl::cursorForPosition((QPointF *)&uStack_24);
    QTextCursor::beginEditBlock();
    if ((param_4 == 2) && (iVar1 = FUN_4186e0fe(param_1 + 0x7c), param_5 == iVar1)) {
      QTextCursor::removeSelectedText();
    }
    QTextCursor::operator=((QTextCursor *)(param_1 + 0x48),(QTextCursor *)&uStack_24);
    (**(code **)(*piVar2 + 0x50))(piVar2,param_2);
    QTextCursor::endEditBlock();
    (**(code **)(*piVar2 + 0x30))(piVar2);
    QTextCursor::~QTextCursor((QTextCursor *)&uStack_24);
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}
