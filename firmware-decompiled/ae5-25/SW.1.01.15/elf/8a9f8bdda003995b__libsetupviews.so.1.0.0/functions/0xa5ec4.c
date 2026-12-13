// 功能：发出 Parklines 的 streamOn 信号。
// 名称：streamOn
// 地址：0xa5ec4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Parklines::streamOn() */

void __thiscall Parklines::streamOn(Parklines *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
