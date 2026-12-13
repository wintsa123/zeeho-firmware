// 功能：构造 QListWidgetItem 对象。
// 名称：QListWidgetItem
// 地址：0x41949e32
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidgetItem::QListWidgetItem(QString const&, QListWidget*, int) */

QListWidgetItem * __thiscall
QListWidgetItem::QListWidgetItem
          (QListWidgetItem *this,QString *param_1,QListWidget *param_2,int param_3)

{
  undefined4 *puVar1;
  QListWidgetItem *pQStack_28;
  QString *pQStack_24;
  QListWidget *pQStack_20;
  int iStack_1c;

  *(undefined ***)this = &PTR__QListWidgetItem_41a2dbec;
  *(int *)(this + 4) = param_3;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 **)(this + 8) = &QArrayData::shared_null;
  pQStack_28 = this;
  pQStack_24 = param_1;
  pQStack_20 = param_2;
  iStack_1c = param_3;
  puVar1 = operator_new(0xc);
  *puVar1 = this;
  puVar1[1] = &QArrayData::shared_null;
  puVar1[2] = 0xffffffff;
  *(undefined4 **)(this + 0x10) = puVar1;
  *(undefined4 *)(this + 0x14) = 0x35;
  ::QVariant::QVariant((QVariant *)&pQStack_28,param_1);
  setData(this,0,(QVariant *)&pQStack_28);
  ::QVariant::~QVariant((QVariant *)&pQStack_28);
  *(QListWidget **)(this + 0xc) = param_2;
  if (param_2 != (QListWidget *)0x0) {
    FUN_419499d4(this,param_2);
  }
  return this;
}
