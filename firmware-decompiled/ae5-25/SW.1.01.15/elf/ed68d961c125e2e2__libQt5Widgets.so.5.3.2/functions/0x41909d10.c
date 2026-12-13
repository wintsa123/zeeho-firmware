// 功能：功能未能确认；可见对 QTextCursor::hasSelection、QTextCursor::QTextCursor 的调用。
// 名称：FUN_41909d10
// 地址：0x41909d10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41909d10(undefined4 *param_1,undefined4 param_2,QTextCursor *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  QTextCursor aQStack_24 [4];
  QTextFormat aQStack_20 [12];

  iVar1 = QTextCursor::hasSelection();
  if (iVar1 != 0) {
    QTextCursor::QTextCursor(aQStack_24,param_3);
    iVar1 = QTextCursor::selectionStart();
    iVar2 = QTextCursor::position();
    if (iVar1 != iVar2) {
      uVar3 = QTextCursor::selectionStart();
      QTextCursor::setPosition(aQStack_24,uVar3,0);
    }
    QTextCursor::movePosition(aQStack_24,0x11,0,1);
    QTextCursor::charFormat();
    iVar1 = FUN_4190e218(aQStack_20);
    if ((iVar1 != 0) && (iVar1 = QTextFormat::hasProperty((int)aQStack_20), iVar1 != 0)) {
      QTextFormat::stringProperty((int)param_1);
      QTextFormat::~QTextFormat(aQStack_20);
      QTextCursor::~QTextCursor(aQStack_24);
      return param_1;
    }
    QTextFormat::~QTextFormat(aQStack_20);
    QTextCursor::~QTextCursor(aQStack_24);
  }
  *param_1 = &QArrayData::shared_null;
  return param_1;
}
