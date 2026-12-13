// 功能：功能未能确认；可见对 QWidgetLineControl::hasAcceptableInput 的调用。
// 名称：hasAcceptableInput
// 地址：0x418e1fa0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::hasAcceptableInput() const */

void __thiscall QLineEdit::hasAcceptableInput(QLineEdit *this)

{
  QWidgetLineControl::hasAcceptableInput
            (*(QWidgetLineControl **)(*(int *)(this + 4) + 0x100),
             (QString *)(*(QWidgetLineControl **)(*(int *)(this + 4) + 0x100) + 8));
  return;
}
