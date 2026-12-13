// 功能：QGraphicsItem：设置 Matrix。
// 名称：setMatrix
// 地址：0x419575c2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setMatrix(QMatrix const&, bool) */

void __thiscall QGraphicsItem::setMatrix(QGraphicsItem *this,QMatrix *param_1,bool param_2)

{
  void *pvVar1;
  int iVar2;
  QMatrix *pQVar3;
  code *pcVar4;
  QVariant aQStack_b8 [16];
  QVariant aQStack_a8 [16];
  QMatrix aQStack_98 [28];
  QTransform aQStack_7c [44];
  QTransform aQStack_50 [48];

  if (*(int *)(*(int *)(this + 4) + 0x48) == 0) {
    pvVar1 = operator_new(0x44);
    FUN_4195f9f0();
    *(void **)(*(int *)(this + 4) + 0x48) = pvVar1;
  }
  if (param_2) {
    QTransform::QTransform(aQStack_50,param_1);
    QTransform::operator*(aQStack_7c,aQStack_50);
  }
  else {
    QTransform::QTransform(aQStack_7c,param_1);
  }
  iVar2 = QTransform::operator==(*(QTransform **)(*(int *)(this + 4) + 0x48),aQStack_7c);
  if (iVar2 != 0) {
    return;
  }
  if (-1 < *(int *)(*(QGraphicsItemPrivate **)(this + 4) + 0xa8) << 0x14) {
    QGraphicsItemPrivate::setTransformHelper(*(QGraphicsItemPrivate **)(this + 4),aQStack_7c);
    return;
  }
  pvVar1 = (void *)QTransform::toAffine();
  ::QVariant::QVariant(aQStack_b8,0x4f,pvVar1,0);
  (**(code **)(*(int *)this + 0x84))(aQStack_a8,this,1,aQStack_b8);
  iVar2 = ::QVariant::userType();
  if (iVar2 == 0x4f) {
    pQVar3 = (QMatrix *)::QVariant::constData();
  }
  else {
    QMatrix::QMatrix((QMatrix *)aQStack_50);
    iVar2 = ::QVariant::convert((int)aQStack_a8,(void *)0x4f);
    if (iVar2 == 0) {
      QMatrix::QMatrix(aQStack_98);
      goto LAB_4195766e;
    }
    pQVar3 = (QMatrix *)aQStack_50;
  }
  QMatrix::QMatrix(aQStack_98,pQVar3);
LAB_4195766e:
  QTransform::QTransform(aQStack_50,aQStack_98);
  QTransform::operator=(aQStack_7c,aQStack_50);
  ::QVariant::~QVariant(aQStack_a8);
  iVar2 = QTransform::operator==(*(QTransform **)(*(int *)(this + 4) + 0x48),aQStack_7c);
  if (iVar2 == 0) {
    QGraphicsItemPrivate::setTransformHelper(*(QGraphicsItemPrivate **)(this + 4),aQStack_7c);
    pcVar4 = *(code **)(*(int *)this + 0x84);
    ::QVariant::QVariant((QVariant *)aQStack_98,0x50,aQStack_7c,0);
    (*pcVar4)(aQStack_50,this,10,aQStack_98);
    ::QVariant::~QVariant((QVariant *)aQStack_50);
    ::QVariant::~QVariant((QVariant *)aQStack_98);
  }
  ::QVariant::~QVariant(aQStack_b8);
  return;
}
