// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btRfcommMgr_disconnect
// 地址：0x48170
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btRfcommMgr_disconnect(spbt::_BTAddr*, unsigned int) */

undefined4 __thiscall
spbt::BpBlueTooth::btRfcommMgr_disconnect(BpBlueTooth *this,_BTAddr *param_1,uint param_2)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btRfcommMgr_disconnect",0x366,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
