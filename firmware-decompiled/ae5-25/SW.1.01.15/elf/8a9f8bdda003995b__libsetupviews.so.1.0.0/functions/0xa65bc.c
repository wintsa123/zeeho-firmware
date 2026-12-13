// 功能：发出 SetupUsbTest 的 exitEqSig 信号。
// 名称：exitEqSig
// 地址：0xa65bc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUsbTest::exitEqSig() */

void __thiscall SetupUsbTest::exitEqSig(SetupUsbTest *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
