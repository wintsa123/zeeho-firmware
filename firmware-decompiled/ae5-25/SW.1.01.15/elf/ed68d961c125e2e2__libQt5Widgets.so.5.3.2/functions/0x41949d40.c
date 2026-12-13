// 功能：调用 operator_new 分配对象存储空间。
// 名称：clone
// 地址：0x41949d40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidgetItem::clone() const */

QListWidgetItem * __thiscall QListWidgetItem::clone(QListWidgetItem *this)

{
  QListWidgetItem *this_00;

  this_00 = operator_new(0x18);
  QListWidgetItem(this_00,this);
  return this_00;
}
