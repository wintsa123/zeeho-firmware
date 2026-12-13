// 功能：功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、btAddrIsExistInVec 的调用。
// 名称：btSrv_isRemoteDeviceAclConnected
// 地址：0x47440
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallBackHandle::btSrv_isRemoteDeviceAclConnected(spbt::_BTAddr*, bool*) */

undefined4 __thiscall
spbt::BlueToothCallBackHandle::btSrv_isRemoteDeviceAclConnected
          (BlueToothCallBackHandle *this,_BTAddr *param_1,bool *param_2)

{
  bool bVar1;
  BlueToothSemWaitAndPost aBStack_1c [8];

  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            (aBStack_1c,(sem_t *)(this + 0x20),
             "BluetoothCallBackEventHandler/BlueToothCallbackHandle.cpp",
             "btSrv_isRemoteDeviceAclConnected",0x89);
  bVar1 = (bool)btAddrIsExistInVec(this,(vector *)(this + 8),param_1);
  *param_2 = bVar1;
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost(aBStack_1c);
  return 0;
}
