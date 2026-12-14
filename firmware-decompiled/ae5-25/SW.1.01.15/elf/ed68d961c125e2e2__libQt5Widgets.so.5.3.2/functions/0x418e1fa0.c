// 功能：实现 hasAcceptableInput：检查条件或比较数据并返回判断结果；调用 QLineEdit::hasAcceptableInput、QWidgetLineControl::hasAcceptableInput，返回处理结果。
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
