// 功能：实现 travmeta：处理相关业务逻辑；调用 block、playback::ClientMetaData::travmeta、LogPrint、exit、XOSAL::RemoteCall::allocParameter，使用字符串 "<4>[-lplayback][%s %s %s %d] BUG:"，根据条件分支处理，读写参数对象字段。
// 名称：travmeta
// 地址：0x13da8
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013e58) */
/* playback::ClientMetaData::travmeta(char**, char**, void**) */

undefined4 __thiscall
playback::ClientMetaData::travmeta
          (ClientMetaData *this,char **param_1,char **param_2,void **param_3)

{
  Parameter **ppPVar1;
  int iVar2;

  if (param_1 == (char **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","travmeta",0x180,
             "NULL != key\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (param_2 == (char **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","travmeta",0x181,
             "NULL != value\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (param_3 == (void **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","travmeta",0x182,
             "NULL != current\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[-lplayback][%s %s %s %d] BUG: ","","ClientMetaData.cpp","travmeta",0x185,
             "NULL != in\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  Parameter::write(ppPVar1,(int)param_3);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 4),ppPVar1,true);
  if (iVar2 == 0) {
    iVar2 = Parameter::readInt((int *)0x0);
    if (iVar2 != 0) {
      LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","travmeta",0x18e,
               "read error\n");
    }
    *param_1 = (char *)0x0;
    *param_2 = (char *)0x0;
    *param_3 = (void *)0x0;
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
  }
  else {
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","ClientMetaData.cpp","travmeta",0x1a4,
             "trigger remote call failed\n");
  }
  return 0xffffffff;
}
