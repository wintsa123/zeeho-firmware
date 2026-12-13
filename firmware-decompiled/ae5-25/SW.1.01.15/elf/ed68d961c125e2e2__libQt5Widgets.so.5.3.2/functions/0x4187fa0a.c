// 功能：读取 QStackedLayout 的当前索引。
// 名称：currentIndex
// 地址：0x4187fa0a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedLayout::currentIndex() const */

undefined4 __thiscall QStackedLayout::currentIndex(QStackedLayout *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x74);
}
