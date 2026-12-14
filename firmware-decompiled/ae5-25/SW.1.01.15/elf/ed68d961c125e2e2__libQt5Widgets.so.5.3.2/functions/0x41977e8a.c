// 功能：实现 viewportTransform：转换、编码或序列化数据；调用 QGraphicsView::viewportTransform、QGraphicsViewPrivate::horizontalScroll、QGraphicsViewPrivate::verticalScroll、__aeabi_l2f、QTransform::fromTranslate，根据条件分支处理，返回处理结果。
// 名称：viewportTransform
// 地址：0x41977e8a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::viewportTransform() const */

void QGraphicsView::viewportTransform(void)

{
  QTransform *in_r0;
  float fVar1;
  float fVar2;
  int in_r1;
  QGraphicsViewPrivate *this;
  undefined8 uVar3;
  undefined8 uVar4;

  this = *(QGraphicsViewPrivate **)(in_r1 + 4);
  uVar3 = QGraphicsViewPrivate::horizontalScroll(this);
  uVar4 = QGraphicsViewPrivate::verticalScroll(this);
  fVar1 = (float)__aeabi_l2f(-(int)uVar4,-(int)((ulonglong)uVar4 >> 0x20) - (uint)((int)uVar4 != 0))
  ;
  fVar2 = (float)__aeabi_l2f(-(int)uVar3,-(int)((ulonglong)uVar3 >> 0x20) - (uint)((int)uVar3 != 0))
  ;
  QTransform::fromTranslate(fVar2,fVar1);
  if ((int)((uint)(byte)this[0x194] << 0x1b) < 0) {
    FUN_4188a994();
  }
  else {
    QTransform::operator*(in_r0,(QTransform *)(this + 0x1fc));
  }
  return;
}
