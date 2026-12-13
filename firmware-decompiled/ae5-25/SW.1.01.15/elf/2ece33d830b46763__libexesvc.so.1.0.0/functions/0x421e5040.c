// 功能：发出 SvcControl 的 finished 信号。
// 名称：finished
// 地址：0x421e5040
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* SvcControl::finished() */

void __thiscall SvcControl::finished(SvcControl *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,(void **)0x0);
  return;
}
