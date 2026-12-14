// 功能：实现 metadata：处理相关业务逻辑；调用 block、playback::ClientMetaData::metadata、LogPrint、exit、strlen，使用字符串 "<4>[-lplayback][%s %s %s %d] BUG:"，根据条件分支处理，返回处理结果。
// 名称：metadata
// 地址：0x13c30
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013cfa) */
/* playback::ClientMetaData::metadata(char const*) */

undefined4 __thiscall playback::ClientMetaData::metadata(ClientMetaData *this,char *param_1)

{
  size_t sVar1;
  Parameter **ppPVar2;
  int iVar3;

  if (param_1 == (char *)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","metadata",0x15b,
             "NULL != key\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  sVar1 = strlen(param_1);
  if (0x80 < sVar1) {
    LogPrint("<2>[-lplayback][%s %s %s %d] WRN: ","","ClientMetaData.cpp","metadata",0x15e,
             "key too large(%d/128), %s\n",sVar1,param_1);
    return 0;
  }
  ppPVar2 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 4));
  if (ppPVar2 == (Parameter **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","metadata",0x162,
             "NULL != in\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::writeInt((int)ppPVar2);
  Parameter::writeString((char *)ppPVar2);
  iVar3 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 4),ppPVar2,true);
  if (iVar3 == 0) {
    Parameter::readBool((bool *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    return 0;
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
  LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","metadata",0x176,
           "trigger remote call failed\n");
  return 0;
}
