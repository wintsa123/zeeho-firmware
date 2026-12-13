// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、__android_log_print 的调用。
// 名称：BLEGattMgr_server_send_response
// 地址：0x36610
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BLEGattMgr_server_send_response(unsigned int, unsigned int, unsigned int,
   unsigned char*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BLEGattMgr_server_send_response
          (SPBlueToothImpl *this,uint param_1,uint param_2,uint param_3,uchar *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_54 [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_54,"BLEGattMgr_server_send_response",0xc13,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                        "SPBlueTooth.cpp","BLEGattMgr_server_send_response",0xc14);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar2 = (**(code **)(*piVar1 + 0x2f8))
                    (piVar1,param_1 & 0xffff,param_2 & 0xffff,param_3 & 0xffff,param_4);
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_54);
  return uVar2;
}
