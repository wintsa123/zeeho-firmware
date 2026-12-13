// 功能：功能未能确认；可见对 QPersistentModelIndex::data 的调用。
// 名称：currentData
// 地址：0x418ca060
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::currentData(int) const */

int QComboBox::currentData(int param_1)

{
  QPersistentModelIndex::data(param_1);
  return param_1;
}
