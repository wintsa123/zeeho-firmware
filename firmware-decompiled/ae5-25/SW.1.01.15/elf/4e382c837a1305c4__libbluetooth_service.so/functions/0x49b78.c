// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_getConnectionState
// 地址：0x49b78
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_getConnectionState(spbt::_BTAddr*, spbt::BTProfileType,
   spbt::BTConnState*) */

undefined4
spbt::BpBlueTooth::btSrv_getConnectionState
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_getConnectionState",0x1e4,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
