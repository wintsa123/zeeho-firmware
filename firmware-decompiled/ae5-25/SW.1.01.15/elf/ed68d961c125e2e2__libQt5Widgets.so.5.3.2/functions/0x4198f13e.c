// 功能：QGraphicsBlurEffect：设置 BlurRadius。
// 名称：setBlurRadius
// 地址：0x4198f13e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsBlurEffect::setBlurRadius(float) */

void QGraphicsBlurEffect::setBlurRadius(float param_1)

{
  QGraphicsEffect *in_r0;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvStack_10;

  iVar2 = *(int *)(in_r0 + 4);
  uVar3 = QPixmapBlurFilter::radius(*(QPixmapBlurFilter **)(iVar2 + 0x58));
  iVar1 = FUN_4198ec0c(uVar3,param_1);
  if (iVar1 == 0) {
    QPixmapBlurFilter::setRadius(*(QPixmapBlurFilter **)(iVar2 + 0x58),param_1);
    QGraphicsEffect::updateBoundingRect(in_r0);
    pvStack_10 = (void *)0x0;
    QMetaObject::activate((QObject *)in_r0,(QMetaObject *)&staticMetaObject,0,&pvStack_10);
    return;
  }
  return;
}
