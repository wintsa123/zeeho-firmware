// 功能：构造 DeviceListDelegate 对象。
// 名称：DeviceListDelegate
// 地址：0x163198
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListDelegate::DeviceListDelegate(QObject*) */

DeviceListDelegate * __thiscall
DeviceListDelegate::DeviceListDelegate(DeviceListDelegate *this,QObject *param_1)

{
  QStyledItemDelegate::QStyledItemDelegate((QStyledItemDelegate *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212fae4;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return this;
}
