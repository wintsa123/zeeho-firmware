// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：establishCallback
// 地址：0x4a588
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::establishCallback(int, android::sp<spbt::IBlueToothCallback> const&) */

undefined4 __thiscall
spbt::BpBlueTooth::establishCallback(BpBlueTooth *this,int param_1,sp *param_2)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","establishCallback",0x15b,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
