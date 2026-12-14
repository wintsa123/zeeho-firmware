// 功能：实现 control：处理相关业务逻辑；调用 video::ClientUiRender::control、XOSAL::Mutex::lock、XOSAL::RemoteCall::allocParameter、LogPrint、exit，使用字符串 "<4>[video][%s %s %s %d] BUG:"，根据条件分支处理，返回处理结果。
// 名称：control
// 地址：0x14160
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientUiRender::control(int, void*, int) */

undefined4 __thiscall
video::ClientUiRender::control(ClientUiRender *this,int param_1,void *param_2,int param_3)

{
  Parameter **ppPVar1;
  int iVar2;

  XOSAL::Mutex::lock();
  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[video][%s %s %s %d] BUG: ","","ClientUiRender.cpp","control",0xe1,"NULL != in\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  iVar2 = 0;
  if (param_2 != (void *)0x0) {
    iVar2 = param_3;
  }
  if ((param_2 != (void *)0x0 && param_3 != 0) && -1 < iVar2) {
    Parameter::write(ppPVar1,(int)param_2);
  }
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
    XOSAL::Mutex::unlock();
    return 0;
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  LogPrint("<3>[video][%s %s %s %d] ERR: ","","ClientUiRender.cpp","control",0xf4,
           "trigger remote call failed\n");
  XOSAL::Mutex::unlock();
  return 0xffffffff;
}
