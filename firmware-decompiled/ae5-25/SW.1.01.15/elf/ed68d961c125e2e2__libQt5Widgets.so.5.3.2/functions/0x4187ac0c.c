// 功能：功能未能确认。
// 名称：count
// 地址：0x4187ac0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::count() const */

int __thiscall QGridLayout::count(QGridLayout *this)

{
  return *(int *)(*(int *)(*(int *)(this + 4) + 0x94) + 0xc) -
         *(int *)(*(int *)(*(int *)(this + 4) + 0x94) + 8);
}
