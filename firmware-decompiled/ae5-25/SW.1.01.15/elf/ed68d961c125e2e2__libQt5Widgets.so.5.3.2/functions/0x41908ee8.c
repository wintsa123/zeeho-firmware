// 功能：发出 QWidgetTextControl 的 textChanged 信号。
// 名称：textChanged
// 地址：0x41908ee8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::textChanged() */

void __thiscall QWidgetTextControl::textChanged(QWidgetTextControl *this)

{
  QMetaObject::activate
            ((QObject *)this,*(QMetaObject **)(_FUN_41908f00 + 0x41908ef2 + FUN_41908f00),0,
             (void **)0x0);
  return;
}
