// 功能：ClientRender：读取 DispFbNum。
// 名称：getDispFbNum
// 地址：0x130a4
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientRender::getDispFbNum(int*, int*, int, int) */

undefined4 video::ClientRender::getDispFbNum(int *param_1,int *param_2,int param_3,int param_4)

{
  Parameter **ppPVar1;
  int iVar2;
  undefined4 local_28;

  local_28 = 0;
  if (param_2 == (int *)0x0) {
    LogPrint("<4>[video][%s %s %s %d] BUG: ","","ClientRender.cpp","getDispFbNum",0xf3,
             "NULL != num\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (param_3 == 0) {
    LogPrint("<4>[video][%s %s %s %d] BUG: ","","ClientRender.cpp","getDispFbNum",0xf4,
             "NULL != stride\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(param_1[1]);
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[video][%s %s %s %d] BUG: ","","ClientRender.cpp","getDispFbNum",0xf7,
             "NULL != in\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  XOSAL::Mutex::lock();
  XOSAL::Mutex::unlock();
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  Parameter::writeInt((int)ppPVar1);
  iVar2 = XOSAL::RemoteCall::trigger((Parameter *)param_1[1],ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    Parameter::readInt((int *)0x0);
    Parameter::readInt((int *)0x0);
    XOSAL::RemoteCall::freeParameter((Parameter *)param_1[1]);
    XOSAL::RemoteCall::freeParameter((Parameter *)param_1[1]);
  }
  else {
    XOSAL::RemoteCall::freeParameter((Parameter *)param_1[1]);
    LogPrint("<3>[video][%s %s %s %d] ERR: ","","ClientRender.cpp","getDispFbNum",0x10a,
             "trigger remote call failed\n");
    local_28 = 0xffffffff;
  }
  return local_28;
}
