// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btRfcommMgr_connect
// 地址：0x481a8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btRfcommMgr_connect(spbt::_BTAddr*, unsigned char*, int) */

undefined4 spbt::BpBlueTooth::btRfcommMgr_connect(_BTAddr *param_1,uchar *param_2,int param_3)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btRfcommMgr_connect",0x363,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
