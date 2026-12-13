// 功能：功能未能确认；可见对 QTextCursor::isNull、QWidgetTextControl::cursorRect 的调用。
// 名称：cursorRect
// 地址：0x418fd4cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::cursorRect(QTextCursor const&) const */

QTextEdit * __thiscall QTextEdit::cursorRect(QTextEdit *this,QTextCursor *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = QTextCursor::isNull();
  if (iVar1 == 0) {
    QWidgetTextControl::cursorRect(*(QTextCursor **)(iVar2 + 0x18c));
    local_28 = extraout_s0;
    local_24 = extraout_s1;
    local_20 = extraout_s2;
    local_1c = extraout_s3;
    FUN_418910dc(&local_38,&local_28);
    iVar1 = FUN_418fe722(iVar2);
    iVar2 = QAbstractSlider::value(*(QAbstractSlider **)(iVar2 + 0x134));
    FUN_418a77a6(&local_38,-iVar1,-iVar2);
    *(undefined4 *)this = local_38;
    *(undefined4 *)(this + 4) = uStack_34;
    *(undefined4 *)(this + 8) = uStack_30;
    *(undefined4 *)(this + 0xc) = uStack_2c;
  }
  else {
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0xffffffff;
    *(undefined4 *)(this + 0xc) = 0xffffffff;
  }
  return this;
}
