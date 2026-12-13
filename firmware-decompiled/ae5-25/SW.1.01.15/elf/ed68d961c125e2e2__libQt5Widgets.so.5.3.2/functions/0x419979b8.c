// 功能：发出 QGraphicsOpacityEffect 的 opacityMaskChanged 信号。
// 名称：opacityMaskChanged
// 地址：0x419979b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsOpacityEffect::opacityMaskChanged(QBrush const&) */

void __thiscall
QGraphicsOpacityEffect::opacityMaskChanged(QGraphicsOpacityEffect *this,QBrush *param_1)

{
  void *local_10;
  QBrush *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
