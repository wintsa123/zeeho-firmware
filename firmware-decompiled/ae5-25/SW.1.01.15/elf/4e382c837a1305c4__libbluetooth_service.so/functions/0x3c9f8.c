// 功能：功能未能确认；可见对 ProfileConnectManager::getInstance、ProfileConnectManager::btSrv_getConnectionState 的调用。
// 名称：btSrv_getConnectionState
// 地址：0x3c9f8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_getConnectionState(spbt::_BTAddr*, spbt::BTProfileType,
   spbt::BTConnState*) */

undefined4 __thiscall
spbt::BlueTooth::btSrv_getConnectionState
          (BlueTooth *this,undefined1 *param_1,undefined4 param_3,undefined4 *param_4)

{
  ProfileConnectManager *pPVar1;
  undefined4 uVar2;

  pPVar1 = (ProfileConnectManager *)
           ProfileConnectManager::getInstance((ProfileConnectManager *)this);
  if (param_1 == (undefined1 *)0x0) {
    uVar2 = 0x3f5;
  }
  else {
    if (param_4 != (undefined4 *)0x0) {
      ProfileConnectManager::btSrv_getConnectionState(pPVar1,param_1,param_3,param_4);
      __android_log_print(3,"BlueToothImpl",
                          "[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) eProfile=%d State=%d.\n",
                          "btSrv_getConnectionState",0x3fa,*param_1,param_1[1],param_1[2],param_1[3]
                          ,param_1[4],param_1[5],param_3,*param_4);
      return 0;
    }
    uVar2 = 0x3f6;
  }
  __android_log_print(6,"BlueToothImpl","[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n"
                      ,"BlueTooth.cpp","btSrv_getConnectionState",uVar2);
                    /* WARNING: Subroutine does not return */
  abort();
}
