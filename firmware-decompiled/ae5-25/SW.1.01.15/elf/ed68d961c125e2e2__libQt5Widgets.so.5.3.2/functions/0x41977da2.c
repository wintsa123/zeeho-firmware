// 功能：实现 mapFromScene：处理相关业务逻辑；调用 QGraphicsView::mapFromScene、FUN_4188a994、QGraphicsViewPrivate::horizontalScroll、QGraphicsViewPrivate::verticalScroll、__aeabi_l2f，读写参数对象字段，返回处理结果。
// 名称：mapFromScene
// 地址：0x41977da2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::mapFromScene(QPainterPath const&) const */

QGraphicsView * __thiscall QGraphicsView::mapFromScene(QGraphicsView *this,QPainterPath *param_1)

{
  float fVar1;
  float fVar2;
  QGraphicsViewPrivate *this_00;
  undefined8 uVar3;
  undefined8 uVar4;
  QTransform aQStack_80 [44];
  QTransform aQStack_54 [48];

  this_00 = *(QGraphicsViewPrivate **)(param_1 + 4);
  FUN_4188a994(aQStack_80,this_00 + 0x1fc);
  uVar3 = QGraphicsViewPrivate::horizontalScroll(this_00);
  uVar4 = QGraphicsViewPrivate::verticalScroll(this_00);
  fVar1 = (float)__aeabi_l2f(-(int)uVar4,-(int)((ulonglong)uVar4 >> 0x20) - (uint)((int)uVar4 != 0))
  ;
  fVar2 = (float)__aeabi_l2f(-(int)uVar3,-(int)((ulonglong)uVar3 >> 0x20) - (uint)((int)uVar3 != 0))
  ;
  QTransform::fromTranslate(fVar2,fVar1);
  QTransform::operator*=(aQStack_80,aQStack_54);
  QTransform::map((QPainterPath *)this);
  return this;
}
