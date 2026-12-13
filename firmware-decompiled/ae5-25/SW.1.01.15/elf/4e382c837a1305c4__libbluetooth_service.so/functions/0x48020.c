// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：bleGattMgr_Connect
// 地址：0x48020
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::bleGattMgr_Connect(unsigned int, spbt::_BTAddr*, unsigned int, unsigned int)
    */

undefined4
spbt::BpBlueTooth::bleGattMgr_Connect(uint param_1,_BTAddr *param_2,uint param_3,uint param_4)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","bleGattMgr_Connect",0x38b,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
