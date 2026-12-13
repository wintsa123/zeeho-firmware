// 功能：构造 QTableWidgetItem 对象。
// 名称：QTableWidgetItem
// 地址：0x4194d7d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidgetItem::QTableWidgetItem(QTableWidgetItem const&) */

QTableWidgetItem * __thiscall
QTableWidgetItem::QTableWidgetItem(QTableWidgetItem *this,QTableWidgetItem *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR__QTableWidgetItem_41a2de5c;
  FUN_4194b50c(this + 8,param_1 + 8);
  *(undefined4 *)(this + 0xc) = 0;
  puVar1 = operator_new(8);
  puVar1[1] = 0xffffffff;
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  *puVar1 = this;
  *(undefined4 **)(this + 0x10) = puVar1;
  *(undefined4 *)(this + 0x14) = uVar2;
  return this;
}
