// 功能：发出 ecDeclarationView 的 returnSignal 信号。
// 名称：returnSignal
// 地址：0x187920
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecDeclarationView::returnSignal() */

void __thiscall ecDeclarationView::returnSignal(ecDeclarationView *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,0,(void **)0x0);
  return;
}
