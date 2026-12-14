// 功能：实现 prepare：处理相关业务逻辑；调用 playback::ClientPlayer::prepare、XOSAL::RemoteCall::allocParameter、Parameter::writeInt、Parameter::writeBool、XOSAL::RemoteCall::trigger，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：prepare
// 地址：0x14de4
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::prepare(bool, bool) */

undefined4 playback::ClientPlayer::prepare(bool param_1,bool param_2)

{
  uint uVar1;
  Parameter **ppPVar2;
  int iVar3;

  uVar1 = (uint)param_1;
  *(bool *)(uVar1 + 0x14) = param_2;
  ppPVar2 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(uVar1 + 0x10));
  Parameter::writeInt((int)ppPVar2);
  Parameter::writeBool(SUB41(ppPVar2,0));
  Parameter::writeBool(SUB41(ppPVar2,0));
  iVar3 = XOSAL::RemoteCall::trigger(*(Parameter **)(uVar1 + 0x10),ppPVar2,true);
  if (iVar3 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(uVar1 + 0x10));
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(uVar1 + 0x10));
  return 0xfffffffb;
}
