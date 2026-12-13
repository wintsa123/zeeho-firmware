// 功能：将调用转交给 FUN_4186e0fe。
// 名称：widget
// 地址：0x419083ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollArea::widget() const */

void __thiscall QScrollArea::widget(QScrollArea *this)

{
  FUN_4186e0fe(*(int *)(this + 4) + 0x18c);
  return;
}
