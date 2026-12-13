// 功能：QLineEdit：设置 文本。
// 名称：setText
// 地址：0x418e1c60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::setText(QString const&) */

void __thiscall QLineEdit::setText(QLineEdit *this,QString *param_1)

{
  QWidgetLineControl::internalSetText
            (*(QWidgetLineControl **)(*(int *)(this + 4) + 0x100),param_1,-1,false);
  return;
}
