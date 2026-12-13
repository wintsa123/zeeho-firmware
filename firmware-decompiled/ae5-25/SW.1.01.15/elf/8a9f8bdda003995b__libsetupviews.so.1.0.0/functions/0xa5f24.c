// 功能：发出 Parklines 的 untakeScreen 信号。
// 名称：untakeScreen
// 地址：0xa5f24
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Parklines::untakeScreen() */

void __thiscall Parklines::untakeScreen(Parklines *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,(void **)0x0);
  return;
}
