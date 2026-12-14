// 功能：实现 btSrv_isDiscovering：检查条件或比较数据并返回判断结果；调用 spbt::BlueToothCallBackHandle::btSrv_isDiscovering、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost，使用字符串 "BluetoothCallBackEventHandler/BlueToothCallba…"，读写参数对象字段，…
// 名称：btSrv_isDiscovering
// 地址：0x47500
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallBackHandle::btSrv_isDiscovering(bool*) */

undefined4 spbt::BlueToothCallBackHandle::btSrv_isDiscovering(bool *param_1)

{
  undefined1 *in_r1;
  BlueToothSemWaitAndPost aBStack_14 [4];

  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            (aBStack_14,(sem_t *)(param_1 + 0x20),
             "BluetoothCallBackEventHandler/BlueToothCallbackHandle.cpp","btSrv_isDiscovering",0x9e)
  ;
  *in_r1 = param_1[0x1c];
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost(aBStack_14);
  return 0;
}
