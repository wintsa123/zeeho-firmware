// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：releaseCallback
// 地址：0x2f6b0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::releaseCallback(int, android::sp<spbt::IBlueToothCallback> const&) */

undefined4 __thiscall spbt::BpBlueTooth::releaseCallback(BpBlueTooth *this,int param_1,sp *param_2)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","releaseCallback",0x15e,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
