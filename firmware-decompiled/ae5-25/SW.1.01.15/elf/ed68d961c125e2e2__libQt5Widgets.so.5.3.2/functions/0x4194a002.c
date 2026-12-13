// 功能：构造 QListWidgetItem 对象。
// 名称：QListWidgetItem
// 地址：0x4194a002
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidgetItem::QListWidgetItem(QIcon const&, QString const&, QListWidget*, int) */

QListWidgetItem * __thiscall
QListWidgetItem::QListWidgetItem
          (QListWidgetItem *this,QIcon *param_1,QString *param_2,QListWidget *param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  QListWidgetItem *local_30;
  QIcon *pQStack_2c;
  QString *local_28;
  QListWidget *pQStack_24;

  *(undefined ***)this = &PTR__QListWidgetItem_41a2dbec;
  *(int *)(this + 4) = param_4;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 **)(this + 8) = &QArrayData::shared_null;
  local_30 = this;
  pQStack_2c = param_1;
  local_28 = param_2;
  pQStack_24 = param_3;
  puVar1 = operator_new(0xc);
  *(undefined4 *)(this + 0x14) = 0x35;
  *puVar1 = this;
  puVar1[1] = &QArrayData::shared_null;
  puVar1[2] = 0xffffffff;
  *(undefined4 **)(this + 0x10) = puVar1;
  ::QVariant::QVariant((QVariant *)&local_30,param_2);
  setData(this,0,(QVariant *)&local_30);
  ::QVariant::~QVariant((QVariant *)&local_30);
  QIcon::operator_cast_to_QVariant((QIcon *)&local_30);
  setData(this,1,(QVariant *)&local_30);
  ::QVariant::~QVariant((QVariant *)&local_30);
  *(QListWidget **)(this + 0xc) = param_3;
  if (param_3 != (QListWidget *)0x0) {
    QAbstractItemView::model((QAbstractItemView *)param_3);
    piVar2 = (int *)FUN_4194af5c();
    if (piVar2 != (int *)0x0) {
      local_30 = (QListWidgetItem *)0xffffffff;
      pQStack_2c = (QIcon *)0xffffffff;
      local_28 = (QString *)0x0;
      pQStack_24 = (QListWidget *)0x0;
      uVar3 = (**(code **)(*piVar2 + 0x3c))(piVar2,&local_30);
      FUN_419498fe(piVar2,uVar3,this);
    }
  }
  return this;
}
