// 功能：ClientRender：读取 Saturation。
// 名称：getSaturation
// 地址：0x13d50
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientRender::getSaturation(unsigned char*) */

undefined4 video::ClientRender::getSaturation(uchar *param_1)

{
  Parameter **ppPVar1;
  int iVar2;
  undefined4 local_20;

  local_20 = 0;
  XOSAL::Mutex::lock();
  XOSAL::Mutex::unlock();
  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(param_1 + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[video][%s %s %s %d] BUG: ","","ClientRender.cpp","getSaturation",0x23a,
             "NULL != in\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(param_1 + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    Parameter::readByte((uchar *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
  }
  else {
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 4));
    LogPrint("<3>[video][%s %s %s %d] ERR: ","","ClientRender.cpp","getSaturation",0x249,
             "trigger remote call failed\n");
    local_20 = 0xffffffff;
  }
  return local_20;
}
