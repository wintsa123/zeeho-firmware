// 功能：实现 subtitleTrackNum：处理相关业务逻辑；调用 playback::ClientMetaData::subtitleTrackNum、XOSAL::RemoteCall::allocParameter、LogPrint、exit、Parameter::writeInt，使用字符串 "<4>[-lplayback][%s %s %s %d] BUG:"，根据条件分支处理，读写参数对象字段。
// 名称：subtitleTrackNum
// 地址：0x136ec
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientMetaData::subtitleTrackNum(int) */

undefined4 playback::ClientMetaData::subtitleTrackNum(int param_1)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(param_1 + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","subtitleTrackNum",0xee,
             "NULL != in\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(param_1 + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
    return 0;
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
  LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","subtitleTrackNum",0xfd,
           "trigger remote call failed\n");
  return 0;
}
