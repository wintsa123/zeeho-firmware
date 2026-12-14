// 功能：实现 cursorForPosition：处理相关业务逻辑；调用 QWidgetTextControl::cursorForPosition、QTextCursor::QTextCursor、QTextCursor::setPosition，根据条件分支处理，返回处理结果。
// 名称：cursorForPosition
// 地址：0x41909db8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::cursorForPosition(QPointF const&) const */

QPointF * QWidgetTextControl::cursorForPosition(QPointF *param_1)

{
  int iVar1;
  int *in_r1;
  int iVar2;

  iVar2 = in_r1[1];
  iVar1 = (**(code **)(*in_r1 + 0x38))();
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  QTextCursor::QTextCursor((QTextCursor *)param_1,*(QTextDocument **)(iVar2 + 0x40));
  QTextCursor::setPosition(param_1,iVar1,0);
  return param_1;
}
