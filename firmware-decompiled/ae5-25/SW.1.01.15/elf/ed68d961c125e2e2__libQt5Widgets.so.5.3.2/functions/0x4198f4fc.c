// 功能：QGraphicsOpacityEffect：设置 OpacityMask。
// 名称：setOpacityMask
// 地址：0x4198f4fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsOpacityEffect::setOpacityMask(QBrush const&) */

void __thiscall QGraphicsOpacityEffect::setOpacityMask(QGraphicsOpacityEffect *this,QBrush *param_1)

{
  int iVar1;
  int iVar2;
  void *apvStack_214 [128];

  iVar2 = *(int *)(this + 4);
  iVar1 = QBrush::operator==((QBrush *)(iVar2 + 0x5c),param_1);
  if (iVar1 == 0) {
    QBrush::operator=((QBrush *)(iVar2 + 0x5c),param_1);
    *(byte *)(iVar2 + 0x60) =
         *(byte *)(iVar2 + 0x60) & 0xfb | (*(int *)(*(int *)param_1 + 4) != 0) << 2;
    QGraphicsEffect::update((QGraphicsEffect *)this);
    QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,apvStack_214 + 0x81);
    return;
  }
  return;
}
