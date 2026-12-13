// 功能：构造 configListItem 对象。
// 名称：configListItem
// 地址：0x12515c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* configListItem::configListItem(QString, QString, QString, QString, QString, ITEMSTYLE, QString,
   int, QSharedPointer<OperatorWidget>) */

configListItem * __thiscall
configListItem::configListItem
          (configListItem *this,QString *param_2,QString *param_3,QString *param_4,QString *param_5,
          QString *param_6,undefined4 param_7,undefined4 *param_8,undefined4 param_9,
          QSharedPointer *param_10)

{
  RefCount *this_00;

  *(undefined4 *)this = param_7;
  *(undefined4 **)(this + 4) = &QArrayData::shared_null;
  *(undefined4 **)(this + 8) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xc) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x10) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x14) = &QArrayData::shared_null;
  this_00 = (RefCount *)*param_8;
  *(RefCount **)(this + 0x18) = this_00;
  QtPrivate::RefCount::ref(this_00);
  this[0x20] = (configListItem)0x1;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  QString::operator=((QString *)(this + 4),param_2);
  QString::operator=((QString *)(this + 8),param_3);
  QString::operator=((QString *)(this + 0xc),param_4);
  QString::operator=((QString *)(this + 0x10),param_5);
  QString::operator=((QString *)(this + 0x14),param_6);
  QSharedPointer<OperatorWidget>::operator=
            ((QSharedPointer<OperatorWidget> *)(this + 0x24),param_10);
  *(undefined4 *)(this + 0x1c) = param_9;
  return this;
}
