// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btHidMgr_sendHidData
// 地址：0x48368
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btHidMgr_sendHidData(spbt::_BTAddr*, unsigned char*, int) */

undefined4 spbt::BpBlueTooth::btHidMgr_sendHidData(_BTAddr *param_1,uchar *param_2,int param_3)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btHidMgr_sendHidData",0x34a,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
