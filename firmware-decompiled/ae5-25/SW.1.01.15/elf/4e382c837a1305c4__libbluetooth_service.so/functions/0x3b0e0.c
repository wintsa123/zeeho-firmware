// 功能：功能未能确认；可见对 __android_log_print、BlueToothCallBackHandle::getInstance 的调用。
// 名称：btSrv_isRemoteDeviceAclConnected
// 地址：0x3b0e0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_isRemoteDeviceAclConnected(spbt::_BTAddr*, bool*) */

undefined4 __thiscall
spbt::BlueTooth::btSrv_isRemoteDeviceAclConnected(BlueTooth *this,_BTAddr *param_1,bool *param_2)

{
  bool bVar1;
  BlueToothCallBackHandle *pBVar2;
  BlueToothSemWaitAndPost aBStack_1c [4];
  undefined4 local_18;
  _BTAddr *p_Stack_14;
  bool *pbStack_10;

  local_18 = 0x226;
  p_Stack_14 = param_1;
  pbStack_10 = param_2;
  pBVar2 = (BlueToothCallBackHandle *)
           __android_log_print(3,"BlueToothImpl","[%s:%d]\n","btSrv_isRemoteDeviceAclConnected");
  pBVar2 = (BlueToothCallBackHandle *)BlueToothCallBackHandle::getInstance(pBVar2);
  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            (aBStack_1c,(sem_t *)(pBVar2 + 0x20),
             "BluetoothCallBackEventHandler/BlueToothCallbackHandle.cpp",
             "btSrv_isRemoteDeviceAclConnected",0x89);
  bVar1 = (bool)BlueToothCallBackHandle::btAddrIsExistInVec(pBVar2,(vector *)(pBVar2 + 8),param_1);
  *param_2 = bVar1;
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost(aBStack_1c);
  return 0;
}
