// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btHidMgr_regDesc
// 地址：0x3945c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btHidMgr_regDesc(spbt::BTHidMgrOpcodeType, unsigned char*, int, unsigned int*)
    */

undefined4
spbt::BlueTooth::btHidMgr_regDesc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btHidMgr_regDesc",0x6be,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
