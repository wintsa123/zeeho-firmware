// 功能：实现 btSrv_isRemoteDeviceAclConnected：检查条件或比较数据并返回判断结果；调用 spbt::BlueToothCallBackHandle::btSrv_isRemoteDeviceAclConnected、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、btAddrIsExistInVec、BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost，使用字符串 "BluetoothCal…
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
