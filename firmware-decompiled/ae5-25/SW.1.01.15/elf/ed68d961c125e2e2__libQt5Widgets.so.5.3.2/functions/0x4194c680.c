// 功能：构造 QTableWidgetItem 对象。
// 名称：QTableWidgetItem
// 地址：0x4194c680
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidgetItem::QTableWidgetItem(int) */

QTableWidgetItem * __thiscall QTableWidgetItem::QTableWidgetItem(QTableWidgetItem *this,int param_1)

{
  undefined4 *puVar1;

  *(undefined ***)this = &PTR__QTableWidgetItem_41a2de5c;
  *(int *)(this + 4) = param_1;
  *(undefined4 **)(this + 8) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0xc) = 0;
  puVar1 = operator_new(8);
  *puVar1 = this;
  puVar1[1] = 0xffffffff;
  *(undefined4 **)(this + 0x10) = puVar1;
  *(undefined4 *)(this + 0x14) = 0x3f;
  return this;
}
