// 功能：实现 cursorRect：处理相关业务逻辑；调用 QWidgetTextControl::cursorRect、QTextCursor::isNull、QTextCursor::position、FUN_4190a1b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cursorRect
// 地址：0x4190a5f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::cursorRect(QTextCursor const&) const */

void QWidgetTextControl::cursorRect(QTextCursor *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 4);
  iVar1 = QTextCursor::isNull();
  if (iVar1 == 0) {
    uVar2 = QTextCursor::position();
    FUN_4190a1b4(uVar3,uVar2);
    return;
  }
  return;
}
