// 功能：QGraphicsDropShadowEffect：设置 BlurRadius。
// 名称：setBlurRadius
// 地址：0x4198f2e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsDropShadowEffect::setBlurRadius(float) */

void __thiscall
QGraphicsDropShadowEffect::setBlurRadius(QGraphicsDropShadowEffect *this,float param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(this + 4);
  uVar3 = QPixmapDropShadowFilter::blurRadius(*(QPixmapDropShadowFilter **)(iVar2 + 0x58));
  iVar1 = FUN_4198ec0c(uVar3,param_1);
  if (iVar1 == 0) {
    QPixmapDropShadowFilter::setBlurRadius(*(QPixmapDropShadowFilter **)(iVar2 + 0x58),param_1);
    QGraphicsEffect::updateBoundingRect((QGraphicsEffect *)this);
    blurRadiusChanged(this,param_1);
    return;
  }
  return;
}
