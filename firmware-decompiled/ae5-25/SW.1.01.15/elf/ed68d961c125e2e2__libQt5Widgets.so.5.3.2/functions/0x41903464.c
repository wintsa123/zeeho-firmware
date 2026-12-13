// 功能：功能未能确认。
// 名称：count
// 地址：0x41903464
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBox::count() const */

int __thiscall QToolBox::count(QToolBox *this)

{
  return *(int *)(*(int *)(*(int *)(this + 4) + 0x124) + 0xc) -
         *(int *)(*(int *)(*(int *)(this + 4) + 0x124) + 8);
}
