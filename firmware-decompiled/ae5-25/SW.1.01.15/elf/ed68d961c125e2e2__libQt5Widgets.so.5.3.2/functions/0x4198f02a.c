// 功能：QGraphicsColorizeEffect：设置 Strength。
// 名称：setStrength
// 地址：0x4198f02a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsColorizeEffect::setStrength(float) */

void QGraphicsColorizeEffect::setStrength(float param_1)

{
  QGraphicsEffect *in_r0;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvStack_10;

  iVar2 = *(int *)(in_r0 + 4);
  uVar3 = QPixmapColorizeFilter::strength(*(QPixmapColorizeFilter **)(iVar2 + 0x58));
  iVar1 = FUN_4198ec0c(uVar3,param_1);
  if (iVar1 != 0) {
    return;
  }
  QPixmapColorizeFilter::setStrength(*(QPixmapColorizeFilter **)(iVar2 + 0x58),param_1);
  if (param_1 < 0.0) {
    param_1 = -param_1;
  }
  *(byte *)(iVar2 + 0x5c) = *(byte *)(iVar2 + 0x5c) & 0xfe | 1e-05 < param_1;
  QGraphicsEffect::update(in_r0);
  pvStack_10 = (void *)0x0;
  QMetaObject::activate((QObject *)in_r0,(QMetaObject *)&staticMetaObject,1,&pvStack_10);
  return;
}
