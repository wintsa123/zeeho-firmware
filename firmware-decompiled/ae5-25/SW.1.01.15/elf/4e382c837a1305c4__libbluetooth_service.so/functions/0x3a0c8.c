// 功能：功能未能确认；可见对 __android_log_print、BTSrv_clearDenyConnection 的调用。
// 名称：btSrv_clearDenyConnection_lib
// 地址：0x3a0c8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_clearDenyConnection_lib(spbt::_BTAddr*) */

void __thiscall spbt::BlueTooth::btSrv_clearDenyConnection_lib(BlueTooth *this,_BTAddr *param_1)

{
  __android_log_print(3,"BlueToothImpl","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x).\n",
                      "btSrv_clearDenyConnection_lib",0x420,*param_1,param_1[1],param_1[2],
                      param_1[3],param_1[4],param_1[5]);
  BTSrv_clearDenyConnection(param_1);
  return;
}
