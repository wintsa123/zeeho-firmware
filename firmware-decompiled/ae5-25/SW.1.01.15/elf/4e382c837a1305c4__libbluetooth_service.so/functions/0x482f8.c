// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btRfcommMgr_unbondCallBack
// 地址：0x482f8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btRfcommMgr_unbondCallBack(unsigned char*, int, int) */

undefined4 spbt::BpBlueTooth::btRfcommMgr_unbondCallBack(uchar *param_1,int param_2,int param_3)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btRfcommMgr_unbondCallBack",0x351,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
