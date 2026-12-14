// 功能：实现 position：处理相关业务逻辑；调用 playback::ClientPlayer::position、XOSAL::RemoteCall::allocParameter、Parameter::writeInt、XOSAL::RemoteCall::trigger、Parameter::readLongLong，根据条件分支处理，返回处理结果。
// 名称：position
// 地址：0x14af4
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::position() */

undefined8 __thiscall playback::ClientPlayer::position(ClientPlayer *this)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readLongLong((longlong *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  return 0xff;
}
