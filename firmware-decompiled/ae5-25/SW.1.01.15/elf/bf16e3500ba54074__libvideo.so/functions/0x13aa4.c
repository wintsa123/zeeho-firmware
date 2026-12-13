// 功能：ClientRender：设置 Saturation。
// 名称：setSaturation
// 地址：0x13aa4
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientRender::setSaturation(unsigned char) */

undefined4 video::ClientRender::setSaturation(uchar param_1)

{
  uint uVar1;
  Parameter **ppPVar2;
  int iVar3;
  undefined4 local_20;

  uVar1 = (uint)param_1;
  local_20 = 0;
  XOSAL::Mutex::lock();
  XOSAL::Mutex::unlock();
  ppPVar2 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(uVar1 + 4));
  if (ppPVar2 == (Parameter **)0x0) {
    LogPrint("<4>[video][%s %s %s %d] BUG: ","","ClientRender.cpp","setSaturation",0x1c6,
             "NULL != in\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::writeInt((int)ppPVar2);
  Parameter::writeByte((uchar)ppPVar2);
  iVar3 = XOSAL::RemoteCall::trigger(*(Parameter **)(uVar1 + 4),ppPVar2,true);
  if (iVar3 == 0) {
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(uVar1 + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(uVar1 + 4));
  }
  else {
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(uVar1 + 4));
    LogPrint("<3>[video][%s %s %s %d] ERR: ","","ClientRender.cpp","setSaturation",0x1d5,
             "trigger remote call failed\n");
    local_20 = 0xffffffff;
  }
  return local_20;
}
