// 功能：发出 QGraphicsOpacityEffect 的 opacityChanged 信号。
// 名称：opacityChanged
// 地址：0x41997988
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsOpacityEffect::opacityChanged(float) */

void __thiscall QGraphicsOpacityEffect::opacityChanged(QGraphicsOpacityEffect *this,float param_1)

{
  float local_14;
  void *local_10;
  float *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
