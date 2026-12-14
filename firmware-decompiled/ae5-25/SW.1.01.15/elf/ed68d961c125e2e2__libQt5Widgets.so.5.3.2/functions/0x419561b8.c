// 功能：实现 paint：处理相关业务逻辑；调用 QGraphicsTextItem::paint、QPainter::save、FUN_4195fdb8、FUN_4195f698、QPainter::translate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：paint
// 地址：0x419561b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*) */

void QGraphicsTextItem::paint(QPainter *param_1,QStyleOptionGraphicsItem *param_2,QWidget *param_3)

{
  QRectF *pQVar1;
  undefined8 uVar2;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined8 local_30;

  if (**(int **)(param_1 + 0x10) != 0) {
    QPainter::save();
    local_50 = *(undefined4 *)(param_3 + 0x30);
    uStack_4c = *(undefined4 *)(param_3 + 0x34);
    uStack_48 = *(undefined4 *)(param_3 + 0x38);
    uStack_44 = *(undefined4 *)(param_3 + 0x3c);
    local_40 = FUN_4195fdb8(*(undefined4 *)(param_1 + 0x10));
    local_30 = FUN_4195f698(&local_40);
    QPainter::translate((QPointF *)param_2);
    uVar2 = FUN_4195fdb8(*(undefined4 *)(param_1 + 0x10));
    local_30 = uVar2;
    FUN_4195f6f8((QWidget *)&local_50,&local_30);
    QWidgetTextControl::document((QWidgetTextControl *)**(undefined4 **)(param_1 + 0x10));
    QTextDocument::documentLayout();
    pQVar1 = (QRectF *)QMetaObject::cast((QObject *)&QTextDocumentLayout::staticMetaObject);
    if (pQVar1 != (QRectF *)0x0) {
      QTextDocumentLayout::setViewport(pQVar1);
    }
    QWidgetTextControl::drawContents
              ((QPainter *)**(undefined4 **)(param_1 + 0x10),(QRectF *)param_2,(QWidget *)&local_50)
    ;
    if (pQVar1 != (QRectF *)0x0) {
      local_40._0_4_ = 0;
      local_40._4_4_ = 0;
      local_38 = 0xffffffff;
      uStack_34 = 0xffffffff;
      FUN_41876aaa(&local_30,&local_40);
      QTextDocumentLayout::setViewport(pQVar1);
    }
    QPainter::restore();
  }
  if ((*(uint *)(param_3 + 8) & 0x8100) != 0) {
    FUN_41955d0c(param_1 + 8,param_2,param_3);
  }
  return;
}
