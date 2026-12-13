// 功能：功能未能确认；可见对 XOSAL::RemoteCall::allocParameter、Parameter::writeInt 的调用。
// 名称：getLastFrame
// 地址：0x14cfc
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::getLastFrame() */

void __thiscall playback::ClientPlayer::getLastFrame(ClientPlayer *this)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
    return;
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  return;
}
