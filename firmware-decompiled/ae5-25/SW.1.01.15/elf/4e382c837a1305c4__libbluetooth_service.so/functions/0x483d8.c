// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btHidMgr_regDesc_ex
// 地址：0x483d8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btHidMgr_regDesc_ex(spbt::BTHidMgrOpcodeType, unsigned int*) */

undefined4 __thiscall
spbt::BpBlueTooth::btHidMgr_regDesc_ex(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btHidMgr_regDesc_ex",0x343,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
