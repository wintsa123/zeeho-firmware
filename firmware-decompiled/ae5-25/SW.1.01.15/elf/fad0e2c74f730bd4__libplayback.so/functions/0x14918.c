// 功能：ClientPlayer：判断是否为 Seekable。
// 名称：isSeekable
// 地址：0x14918
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::isSeekable() */

undefined1 __thiscall playback::ClientPlayer::isSeekable(ClientPlayer *this)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readBool((bool *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  return 0;
}
