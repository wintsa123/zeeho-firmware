// 功能：发出 QGraphicsDropShadowEffect 的 offsetChanged 信号。
// 名称：offsetChanged
// 地址：0x41997904
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsDropShadowEffect::offsetChanged(QPointF const&) */

void __thiscall
QGraphicsDropShadowEffect::offsetChanged(QGraphicsDropShadowEffect *this,QPointF *param_1)

{
  void *local_10;
  QPointF *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
