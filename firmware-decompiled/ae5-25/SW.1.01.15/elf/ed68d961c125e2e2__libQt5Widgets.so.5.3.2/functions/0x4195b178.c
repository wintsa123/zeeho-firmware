// 功能：QGraphicsSimpleTextItem：设置 文本。
// 名称：setText
// 地址：0x4195b178
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSimpleTextItem::setText(QString const&) */

void __thiscall QGraphicsSimpleTextItem::setText(QGraphicsSimpleTextItem *this,QString *param_1)

{
  int iVar1;
  int iVar2;
  QString *this_00;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar2 = *(int *)(this + 4);
  this_00 = (QString *)(iVar2 + 0xd0);
  iVar1 = ::operator==(this_00,param_1);
  if (iVar1 == 0) {
    QString::operator=(this_00,param_1);
    FUN_4195b062(iVar2);
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    QGraphicsItem::update((QGraphicsItem *)this,(QRectF *)&local_28);
  }
  return;
}
