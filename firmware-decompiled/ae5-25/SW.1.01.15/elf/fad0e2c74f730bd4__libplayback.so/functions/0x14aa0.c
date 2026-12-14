// 功能：实现 duration：处理相关业务逻辑；调用 playback::ClientPlayer::duration、XOSAL::RemoteCall::allocParameter、Parameter::writeInt、XOSAL::RemoteCall::trigger、Parameter::readLongLong，根据条件分支处理，返回处理结果。
// 名称：duration
// 地址：0x14aa0
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::duration() */

undefined8 __thiscall playback::ClientPlayer::duration(ClientPlayer *this)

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
