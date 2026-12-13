// 功能：发出 Parklines 的 streamOff 信号。
// 名称：streamOff
// 地址：0xa5ee4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Parklines::streamOff() */

void __thiscall Parklines::streamOff(Parklines *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,(void **)0x0);
  return;
}
