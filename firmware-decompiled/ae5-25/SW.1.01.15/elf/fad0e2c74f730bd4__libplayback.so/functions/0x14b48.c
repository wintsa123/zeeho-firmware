// 功能：ClientPlayer：读取 速度。
// 名称：getSpeed
// 地址：0x14b48
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::getSpeed() */

undefined4 __thiscall playback::ClientPlayer::getSpeed(ClientPlayer *this)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readDouble((double *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  return 0;
}
