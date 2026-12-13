// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btRfcommMgr_bondCallBack
// 地址：0x48330
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btRfcommMgr_bondCallBack(unsigned char*, int, int) */

undefined4 spbt::BpBlueTooth::btRfcommMgr_bondCallBack(uchar *param_1,int param_2,int param_3)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btRfcommMgr_bondCallBack",0x34e,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
