// 功能：ClientUiRender：写入 Frame。
// 名称：writeFrame
// 地址：0x1427c
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientUiRender::writeFrame(int, unsigned char*, int, long long, long long) */

undefined4
video::ClientUiRender::writeFrame
          (int param_1,uchar *param_2,int param_3,longlong param_4,longlong param_5)

{
  Parameter **ppPVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  size_t in_r3;
  int iVar2;
  undefined4 local_30;
  int *local_2c;
  int local_28;
  int local_24 [2];

  local_30 = 0;
  local_2c = (int *)0x0;
  if (in_r3 == 0 || param_3 == 0) {
    return 1;
  }
  iVar2 = *(int *)(param_1 + 4);
  if ((iVar2 == 0) &&
     (local_28 = iVar2, local_24[0] = iVar2,
     iVar2 = (*(code *)**(undefined4 **)param_1)(param_1,&local_28,local_24), iVar2 != 0)) {
    local_30 = 1;
    LogPrint("<2>[video][%s %s %s %d] WRN: ","","ClientUiRender.cpp","writeFrame",0xad,
             "getFrameShareBuffer fail.\n");
  }
  else {
    XOSAL::Mutex::lock();
    ppPVar1 = (Parameter **)XOSAL::RemoteCall::allocParameter(*(int *)(param_1 + 0x10));
    if (ppPVar1 == (Parameter **)0x0) {
      LogPrint("<4>[video][%s %s %s %d] BUG: ","","ClientUiRender.cpp","writeFrame",0xb7,
               "NULL != in\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    if (*(void **)(param_1 + 4) != (void *)param_3) {
      memcpy(*(void **)(param_1 + 4),(void *)param_3,in_r3);
    }
    Parameter::writeInt((int)ppPVar1);
    Parameter::writeInt((int)ppPVar1);
    Parameter::write(ppPVar1,param_1 + 8);
    Parameter::writeInt((int)ppPVar1);
    Parameter::writeLongLong(CONCAT44(extraout_r1,ppPVar1));
    Parameter::writeLongLong(CONCAT44(extraout_r1_00,ppPVar1));
    iVar2 = XOSAL::RemoteCall::trigger(*(Parameter **)(param_1 + 0x10),ppPVar1,SUB41(&local_2c,0));
    if (iVar2 == 0) {
      Parameter::readInt(local_2c);
      XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 0x10));
      XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 0x10));
    }
    else {
      XOSAL::RemoteCall::freeParameter(*(Parameter **)(param_1 + 0x10));
      LogPrint("<3>[video][%s %s %s %d] ERR: ","","ClientUiRender.cpp","writeFrame",0xd4,
               "trigger remote call failed\n");
      local_30 = 0xffffffff;
    }
    XOSAL::Mutex::unlock();
  }
  return local_30;
}
