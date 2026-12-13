// 功能：发出 SetupView 的 changeLayoutSig 信号。
// 名称：changeLayoutSig
// 地址：0xa4834
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::changeLayoutSig() */

void __thiscall SetupView::changeLayoutSig(SetupView *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,(void **)0x0);
  return;
}
