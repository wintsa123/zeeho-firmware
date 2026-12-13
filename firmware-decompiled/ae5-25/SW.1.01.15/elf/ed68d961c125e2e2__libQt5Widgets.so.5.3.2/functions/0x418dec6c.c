// 功能：功能未能确认；可见对 QWidgetTextControl::document、QTextDocument::setHtml 的调用。
// 名称：FUN_418dec6c
// 地址：0x418dec6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418dec6c(int param_1)

{
  QString *pQVar1;

  if ((int)((uint)*(byte *)(param_1 + 0x15c) << 0x1d) < 0) {
    if (*(QWidgetTextControl **)(param_1 + 0x164) != (QWidgetTextControl *)0x0) {
      pQVar1 = (QString *)QWidgetTextControl::document(*(QWidgetTextControl **)(param_1 + 0x164));
      if ((int)((uint)*(byte *)(param_1 + 0x15c) << 0x1d) < 0) {
        if ((int)((uint)*(byte *)(param_1 + 0x15c) << 0x1c) < 0) {
          QTextDocument::setHtml(pQVar1);
        }
        else {
          QTextDocument::setPlainText(pQVar1);
        }
        QTextDocument::setUndoRedoEnabled(SUB41(pQVar1,0));
      }
    }
    *(byte *)(param_1 + 0x15c) = *(byte *)(param_1 + 0x15c) & 0xfb;
  }
  return;
}
