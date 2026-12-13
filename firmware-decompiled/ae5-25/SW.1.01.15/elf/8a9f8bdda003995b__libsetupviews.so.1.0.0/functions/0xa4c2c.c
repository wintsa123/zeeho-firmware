// 功能：发出 WifiProxy 的 exeFinished 信号。
// 名称：exeFinished
// 地址：0xa4c2c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiProxy::exeFinished() */

void __thiscall WifiProxy::exeFinished(WifiProxy *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
