// 功能：QGraphicsItem：设置 InputMethodHints。
// 名称：setInputMethodHints
// 地址：0x4195588e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setInputMethodHints(QFlags<Qt::InputMethodHint>) */

void __thiscall QGraphicsItem::setInputMethodHints(QGraphicsItem *this,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  *(undefined4 *)(iVar3 + 0x98) = param_2;
  iVar1 = hasFocus(this);
  if (iVar1 != 0) {
    FUN_4196704c(*(undefined4 *)(*(int *)(iVar3 + 0x3c) + 4));
    iVar1 = QApplication::focusWidget();
    if (iVar1 != 0) {
      uVar2 = QGuiApplication::inputMethod();
      QInputMethod::update(uVar2,0x100);
      return;
    }
  }
  return;
}
