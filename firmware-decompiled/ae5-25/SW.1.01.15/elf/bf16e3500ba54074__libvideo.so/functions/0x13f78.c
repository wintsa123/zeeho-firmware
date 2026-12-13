// 功能：ClientUiRender：读取 FrameShareBuffer。
// 名称：getFrameShareBuffer
// 地址：0x13f78
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientUiRender::getFrameShareBuffer(unsigned char**, int*) */

undefined4 __thiscall
video::ClientUiRender::getFrameShareBuffer(ClientUiRender *this,uchar **param_1,int *param_2)

{
  Parameter **ppPVar1;
  uchar *puVar2;
  Parameter *pPVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;

  if (param_1 == (uchar **)0x0 || param_2 == (int *)0x0) {
    return 1;
  }
  XOSAL::Mutex::lock();
  if (*(uchar **)(this + 4) != (uchar *)0x0) {
    iVar4 = *(int *)(this + 0xc);
    *param_1 = *(uchar **)(this + 4);
    *param_2 = iVar4;
    uVar5 = 0;
    goto LAB_00013fb6;
  }
  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 0x10));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[video][%s %s %s %d] BUG: ","","ClientUiRender.cpp","getFrameShareBuffer",0x5e,
             "NULL != in\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  iVar4 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 0x10),ppPVar1,true);
  if (iVar4 == 0) {
    Parameter::readInt((int *)0x0);
    Parameter::read((void *)0x0,(int)(this + 8));
    Parameter::readInt((int *)0x0);
    if ((*(int *)(this + 0xc) == 0) || (uVar6 = *(uint *)(this + 8), uVar6 == 0)) {
      LogPrint("<3>[video][%s %s %s %d] ERR: ","","ClientUiRender.cpp","getFrameShareBuffer",0x86,
               "%s","call server api failed\n");
      *(undefined4 *)(this + 8) = 0;
      *(undefined4 *)(this + 0xc) = 0;
      XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
    }
    else {
      iVar4 = chunkmem_open();
      *(int *)(this + 0x1c) = iVar4;
      if (iVar4 < 0) {
        LogPrint("<3>[video][%s %s %s %d] ERR: ","","ClientUiRender.cpp","getFrameShareBuffer",0x71,
                 "open chunk mem failed\n");
        uVar5 = 1;
        goto LAB_00013fb6;
      }
      puVar2 = (uchar *)chunkmem_mmap(iVar4,uVar6,*(int *)(this + 0xc));
      if (puVar2 != (uchar *)0x0) {
        iVar4 = *(int *)(this + 0xc);
        *param_1 = puVar2;
        *(uchar **)(this + 4) = puVar2;
        pPVar3 = *(Parameter **)(this + 0x10);
        *param_2 = iVar4;
        XOSAL::RemoteCall::freeParameter(pPVar3);
        XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
        uVar5 = 0;
        goto LAB_00013fb6;
      }
      *(undefined4 *)(this + 8) = 0;
      *(undefined4 *)(this + 0xc) = 0;
      XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
    }
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 0x10));
  LogPrint("<3>[video][%s %s %s %d] ERR: ","","ClientUiRender.cpp","getFrameShareBuffer",0x97,
           "trigger remote call failed\n");
  uVar5 = 0xffffffff;
LAB_00013fb6:
  XOSAL::Mutex::unlock();
  return uVar5;
}
