// 功能：ClientRender：设置 Contrast。
// 名称：setContrast
// 地址：0x139c0
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientRender::setContrast(unsigned char) */

undefined4 video::ClientRender::setContrast(uchar param_1)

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
    LogPrint("<4>[video][%s %s %s %d] BUG: ","","ClientRender.cpp","setContrast",0x18c,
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
    LogPrint("<3>[video][%s %s %s %d] ERR: ","","ClientRender.cpp","setContrast",0x19b,
             "trigger remote call failed\n");
    local_20 = 0xffffffff;
  }
  return local_20;
}
