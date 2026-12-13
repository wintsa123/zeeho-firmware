// 功能：构造 QScroller 对象。
// 名称：QScroller
// 地址：0x419894fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::QScroller(QObject*) */

QScroller * __thiscall QScroller::QScroller(QScroller *this,QObject *param_1)

{
  void *pvVar1;

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_41a33b20;
  pvVar1 = operator_new(200);
  FUN_419891bc(pvVar1,this,param_1);
  *(void **)(this + 8) = pvVar1;
  FUN_419894e4(pvVar1);
  return this;
}
