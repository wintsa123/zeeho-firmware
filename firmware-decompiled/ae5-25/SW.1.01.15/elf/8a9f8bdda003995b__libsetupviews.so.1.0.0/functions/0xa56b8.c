// 功能：发出 SetupBtView 的 paintFinished 信号。
// 名称：paintFinished
// 地址：0xa56b8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBtView::paintFinished() */

void __thiscall SetupBtView::paintFinished(SetupBtView *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
