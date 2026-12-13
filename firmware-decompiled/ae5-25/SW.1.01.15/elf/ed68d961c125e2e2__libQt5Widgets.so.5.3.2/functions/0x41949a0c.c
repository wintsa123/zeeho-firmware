// 功能：构造 QListWidgetItem 对象。
// 名称：QListWidgetItem
// 地址：0x41949a0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidgetItem::QListWidgetItem(QListWidget*, int) */

QListWidgetItem * __thiscall
QListWidgetItem::QListWidgetItem(QListWidgetItem *this,QListWidget *param_1,int param_2)

{
  undefined4 *puVar1;

  *(undefined ***)this = &PTR__QListWidgetItem_41a2dbec;
  *(int *)(this + 4) = param_2;
  *(undefined4 **)(this + 8) = &QArrayData::shared_null;
  *(QListWidget **)(this + 0xc) = param_1;
  puVar1 = operator_new(0xc);
  *puVar1 = this;
  puVar1[1] = &QArrayData::shared_null;
  puVar1[2] = 0xffffffff;
  *(undefined4 **)(this + 0x10) = puVar1;
  *(undefined4 *)(this + 0x14) = 0x35;
  if (param_1 != (QListWidget *)0x0) {
    FUN_419499d4(this,param_1);
  }
  return this;
}
