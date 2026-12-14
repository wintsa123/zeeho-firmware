// 功能：实现 focusNextPrevChild：处理相关业务逻辑；调用 QPlainTextEdit::focusNextPrevChild、QWidgetTextControl::textInteractionFlags、QWidget::focusNextPrevChild，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：focusNextPrevChild
// 地址：0x41916efc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::focusNextPrevChild(bool) */

undefined4 QPlainTextEdit::focusNextPrevChild(bool param_1)

{
  undefined4 uVar1;
  bool in_r1;
  int iVar2;

  iVar2 = *(int *)((QWidget *)(uint)param_1 + 4);
  if ((*(char *)(iVar2 + 400) == '\0') &&
     (iVar2 = QWidgetTextControl::textInteractionFlags(*(QWidgetTextControl **)(iVar2 + 0x18c)),
     iVar2 << 0x1b < 0)) {
    return 0;
  }
  uVar1 = QWidget::focusNextPrevChild((QWidget *)(uint)param_1,in_r1);
  return uVar1;
}
