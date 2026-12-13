// 功能：功能未能确认；可见对 exitSig、QObject::deleteLater 的调用。
// 名称：exitSlot
// 地址：0xa0014
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudioEffect::exitSlot() */

void __thiscall SetupAudioEffect::exitSlot(SetupAudioEffect *this)

{
  exitSig(this);
  QObject::deleteLater();
  return;
}
