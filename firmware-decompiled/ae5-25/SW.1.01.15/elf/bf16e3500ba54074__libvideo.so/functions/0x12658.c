// 功能：功能未能确认；可见对 XOSAL::RemoteCall::allocParameter、LogPrint 的调用。
// 名称：configFrameBuffer
// 地址：0x12658
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientDecoder::configFrameBuffer(int) */

undefined4 video::ClientDecoder::configFrameBuffer(int param_1)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(param_1 + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","ClientDecoder.cpp","configFrameBuffer",199,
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
  return 1;
}
