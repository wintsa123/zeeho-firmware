// 功能：实现 cursorRect：处理相关业务逻辑；调用 QTextEdit::cursorRect、QWidgetTextControl::cursorRect、FUN_418910dc、FUN_418fe722、QAbstractSlider::value，返回处理结果。
// 名称：cursorRect
// 地址：0x418fd53a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::cursorRect() const */

void QTextEdit::cursorRect(void)

{
  int in_r1;
  int iVar1;

  iVar1 = *(int *)(in_r1 + 4);
  QWidgetTextControl::cursorRect(*(QWidgetTextControl **)(iVar1 + 0x18c));
  FUN_418910dc();
  FUN_418fe722(iVar1);
  QAbstractSlider::value(*(QAbstractSlider **)(iVar1 + 0x134));
  FUN_418a77a6();
  return;
}
