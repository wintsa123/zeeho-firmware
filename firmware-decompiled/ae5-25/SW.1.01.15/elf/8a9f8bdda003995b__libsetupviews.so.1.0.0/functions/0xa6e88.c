// 功能：发出 SetupAudioEffect 的 exitSig 信号。
// 名称：exitSig
// 地址：0xa6e88
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudioEffect::exitSig() */

void __thiscall SetupAudioEffect::exitSig(SetupAudioEffect *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
