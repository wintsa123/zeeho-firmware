// 功能：ClientRender：读取 Hue。
// 名称：getHue
// 地址：0x13308
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientRender::getHue(unsigned short*) */

undefined4 video::ClientRender::getHue(ushort *param_1)

{
  Parameter **ppPVar1;
  int iVar2;
  undefined4 local_20;

  local_20 = 0;
  XOSAL::Mutex::lock();
  XOSAL::Mutex::unlock();
  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(param_1 + 2));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[video][%s %s %s %d] BUG: ","","ClientRender.cpp","getHue",0x21d,"NULL != in\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(param_1 + 2),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 2));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 2));
  }
  else {
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 2));
    LogPrint("<3>[video][%s %s %s %d] ERR: ","","ClientRender.cpp","getHue",0x22c,
             "trigger remote call failed\n");
    local_20 = 0xffffffff;
  }
  return local_20;
}
