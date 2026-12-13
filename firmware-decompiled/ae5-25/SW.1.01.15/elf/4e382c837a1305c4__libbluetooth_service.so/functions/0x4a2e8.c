// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_isRemoteDeviceAclConnected
// 地址：0x4a2e8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_isRemoteDeviceAclConnected(spbt::_BTAddr*, bool*) */

undefined4 __thiscall
spbt::BpBlueTooth::btSrv_isRemoteDeviceAclConnected
          (BpBlueTooth *this,_BTAddr *param_1,bool *param_2)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_isRemoteDeviceAclConnected",0x183,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
