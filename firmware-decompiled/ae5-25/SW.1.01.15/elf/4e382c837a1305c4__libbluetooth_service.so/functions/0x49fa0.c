// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_getLocalBtAddr
// 地址：0x49fa0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_getLocalBtAddr(spbt::_BTAddr*, int) */

undefined4 __thiscall
spbt::BpBlueTooth::btSrv_getLocalBtAddr(BpBlueTooth *this,_BTAddr *param_1,int param_2)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_getLocalBtAddr",0x1ae,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
