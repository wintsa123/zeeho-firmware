// 功能：QBasicDrag：禁用 EventFilter。
// 名称：disableEventFilter
// 地址：0x41addf84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBasicDrag::disableEventFilter() */

void __thiscall QBasicDrag::disableEventFilter(QBasicDrag *this)

{
  (*(code *)&LAB_41acc738)(QCoreApplication::self,this + 8);
  return;
}
