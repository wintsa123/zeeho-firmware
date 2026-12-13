// 功能：发出 SetupView 的 exitCurViewSig 信号。
// 名称：exitCurViewSig
// 地址：0xa4874
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::exitCurViewSig() */

void __thiscall SetupView::exitCurViewSig(SetupView *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,(void **)0x0);
  return;
}
