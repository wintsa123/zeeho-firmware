// 功能：发出 SetupViewImpl 的 exitSetupSig 信号。
// 名称：exitSetupSig
// 地址：0xa4acc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupViewImpl::exitSetupSig() */

void __thiscall SetupViewImpl::exitSetupSig(SetupViewImpl *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
