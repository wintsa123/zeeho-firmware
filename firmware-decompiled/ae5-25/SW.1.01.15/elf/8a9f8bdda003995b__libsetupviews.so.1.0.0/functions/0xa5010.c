// 功能：发出 SetupEqView 的 exitEqSig 信号。
// 名称：exitEqSig
// 地址：0xa5010
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::exitEqSig() */

void __thiscall SetupEqView::exitEqSig(SetupEqView *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
