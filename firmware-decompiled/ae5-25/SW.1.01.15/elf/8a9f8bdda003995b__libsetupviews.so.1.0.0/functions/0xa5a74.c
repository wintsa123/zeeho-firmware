// 功能：发出 SetupTime 的 refreshTime 信号。
// 名称：refreshTime
// 地址：0xa5a74
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTime::refreshTime() */

void __thiscall SetupTime::refreshTime(SetupTime *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
