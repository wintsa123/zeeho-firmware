// 功能：功能未能确认；可见对 VertifyFailed、MCUCOMModule::getInstance 的调用。
// 名称：slot_VertifyTimeout
// 地址：0xdde32
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordULFB70::slot_VertifyTimeout() */

void __thiscall PasswordULFB70::slot_VertifyTimeout(PasswordULFB70 *this)

{
  int iVar1;

  VertifyFailed(this);
  this[0x224] = (PasswordULFB70)0x0;
  iVar1 = MCUCOMModule::getInstance();
  MCUCOMModule::mcucom_tx_soundeffect_play(iVar1);
  QTimer::stop();
  return;
}
