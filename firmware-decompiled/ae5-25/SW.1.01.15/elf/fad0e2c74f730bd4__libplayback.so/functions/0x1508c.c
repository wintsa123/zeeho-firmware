// 功能：ClientPlayer：设置 SubUrl。
// 名称：setSubUrl
// 地址：0x1508c
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::setSubUrl(char*) */

undefined4 __thiscall playback::ClientPlayer::setSubUrl(ClientPlayer *this,char *param_1)

{
  Parameter **ppPVar1;
  int iVar2;

  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeString((char *)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  return 0xffffffff;
}
