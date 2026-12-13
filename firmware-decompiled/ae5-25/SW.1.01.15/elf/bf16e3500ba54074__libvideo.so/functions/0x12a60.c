// 功能：ClientDecoder：读取 InitialInfo。
// 名称：getInitialInfo
// 地址：0x12a60
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientDecoder::getInitialInfo(video::InputStreamInfo_s*, video::InitialInfo_s*) */

undefined4 __thiscall
video::ClientDecoder::getInitialInfo
          (ClientDecoder *this,InputStreamInfo_s *param_1,InitialInfo_s *param_2)

{
  Parameter **ppPVar1;
  int iVar2;

  ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(this + 4));
  if (ppPVar1 == (Parameter **)0x0) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","ClientDecoder.cpp","getInitialInfo",0xab,
             "NULL != in\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  Parameter::writeInt((int)ppPVar1);
  Parameter::write(ppPVar1,(int)param_1);
  iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(this + 4),ppPVar1,true);
  if (iVar2 == 0) {
    Parameter::readInt((int *)0x0);
    Parameter::read((void *)0x0,(int)param_1);
    Parameter::read((void *)0x0,(int)param_2);
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
    return 0;
  }
  XOSAL::RemoteCall::freeParameter(*(Parameter **)(this + 4));
  return 1;
}
