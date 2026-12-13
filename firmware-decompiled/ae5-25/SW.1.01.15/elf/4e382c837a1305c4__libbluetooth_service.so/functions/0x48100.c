// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：bleGattMgr_regGattUuid
// 地址：0x48100
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::bleGattMgr_regGattUuid(unsigned char, unsigned char*, int) */

undefined4 spbt::BpBlueTooth::bleGattMgr_regGattUuid(uchar param_1,uchar *param_2,int param_3)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","bleGattMgr_regGattUuid",0x36d,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
