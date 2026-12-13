// 功能：ClientPlayer：设置 速度。
// 名称：setSpeed
// 地址：0x14ea8
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::setSpeed(double) */

undefined4 playback::ClientPlayer::setSpeed(double param_1)

{
  int in_r0;
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(in_r0 + 0x10));
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeDouble(param_1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(in_r0 + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(in_r0 + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(in_r0 + 0x10));
  return 0xfffffffb;
}
