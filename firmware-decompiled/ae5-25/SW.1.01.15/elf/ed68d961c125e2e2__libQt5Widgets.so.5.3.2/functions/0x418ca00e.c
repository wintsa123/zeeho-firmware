// 功能：将调用转交给 QPersistentModelIndex::row，不传入参数。
// 名称：currentIndex
// 地址：0x418ca00e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::currentIndex() const */

void QComboBox::currentIndex(void)

{
  QPersistentModelIndex::row();
  return;
}
