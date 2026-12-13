// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btRfcommMgr_connectReceiver
// 地址：0x395ac
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btRfcommMgr_connectReceiver(unsigned char*, int,
   android::sp<spbt::IBlueToothDataReceiver> const&) */

undefined4 spbt::BlueTooth::btRfcommMgr_connectReceiver(uchar *param_1,int param_2,sp *param_3)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btRfcommMgr_connectReceiver",0x6ef,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
