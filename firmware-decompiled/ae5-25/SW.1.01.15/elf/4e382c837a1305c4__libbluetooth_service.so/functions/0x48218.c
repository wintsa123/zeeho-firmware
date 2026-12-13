// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btRfcommMgr_disconnectReceiver
// 地址：0x48218
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btRfcommMgr_disconnectReceiver(unsigned char*, int) */

undefined4 __thiscall
spbt::BpBlueTooth::btRfcommMgr_disconnectReceiver(BpBlueTooth *this,uchar *param_1,int param_2)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btRfcommMgr_disconnectReceiver",0x35d,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
