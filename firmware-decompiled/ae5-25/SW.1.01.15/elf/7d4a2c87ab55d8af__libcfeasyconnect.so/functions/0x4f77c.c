// 功能：构造 BatteryItem 对象。
// 名称：BatteryItem
// 地址：0x4f77c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BatteryItem::BatteryItem(QRectF const&, QGraphicsObject*) */

BatteryItem * __thiscall
BatteryItem::BatteryItem(BatteryItem *this,QRectF *param_1,QGraphicsObject *param_2)

{
  undefined4 *puVar1;
  QGraphicsObject *pQVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  RefCount *this_00;
  QString *pQVar6;
  int iVar7;
  BatteryItem *local_28;
  RefCount *local_24;
  QGraphicsObject *local_20;
  undefined4 local_1c;

  pQVar2 = param_2;
  if (param_2 != (QGraphicsObject *)0x0) {
    pQVar2 = param_2 + 8;
  }
  local_28 = this;
  local_24 = (RefCount *)param_1;
  local_20 = param_2;
  QGraphicsObject::QGraphicsObject((QGraphicsObject *)this,(QGraphicsItem *)pQVar2);
  *(undefined ***)this = &PTR_metaObject_000cb8bc;
  *(undefined ***)(this + 8) = &PTR__BatteryItem_000cb8fc;
  *(undefined4 *)(this + 0x10) = 0;
  uVar3 = *(undefined4 *)(param_1 + 4);
  uVar4 = *(undefined4 *)(param_1 + 8);
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x18) = uVar3;
  *(undefined4 *)(this + 0x1c) = uVar4;
  *(undefined4 *)(this + 0x20) = uVar5;
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  *(undefined4 **)(this + 0x24) = &QListData::shared_null;
  local_20 = (QGraphicsObject *)
             QString::fromAscii_helper(":/res/easyconnect/battery/battery_nor.png",0x29);
  local_1c = QString::fromAscii_helper(":/res/easyconnect/battery/battery_red.png",0x29);
  local_28 = (BatteryItem *)&QListData::shared_null;
  iVar7 = 2;
  pQVar6 = (QString *)&local_20;
  while( true ) {
    if (*(uint *)local_28 < 2) {
      local_24 = *(RefCount **)pQVar6;
      QtPrivate::RefCount::ref(local_24);
      puVar1 = (undefined4 *)QListData::append();
      *puVar1 = local_24;
    }
    else {
      puVar1 = (undefined4 *)
               QList<QString>::detach_helper_grow((QList<QString> *)&local_28,0x7fffffff,1);
      this_00 = *(RefCount **)pQVar6;
      *puVar1 = this_00;
      QtPrivate::RefCount::ref(this_00);
    }
    pQVar6 = pQVar6 + 4;
    if (iVar7 == 1) break;
    iVar7 = 1;
  }
  uVar3 = *(undefined4 *)(this + 0x24);
  *(BatteryItem **)(this + 0x24) = local_28;
  local_28 = (BatteryItem *)uVar3;
  QList<QString>::~QList((QList<QString> *)&local_28);
  QString::~QString((QString *)&local_1c);
  QString::~QString((QString *)&local_20);
  return this;
}
