// 功能：将调用转交给 __android_log_print。
// 名称：BTHidCbk
// 地址：0x3f9c0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothCallback::BTHidCbk(int, spbt::_BTAddr*, spbt::BTHidEvent, void*) */

void spbt::BpBlueToothCallback::BTHidCbk(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,&DAT_000516ba,"[%s:%d] %s\n","BTHidCbk",0x4e,
                      "bt lib interface is underfined.",param_3);
  return;
}
