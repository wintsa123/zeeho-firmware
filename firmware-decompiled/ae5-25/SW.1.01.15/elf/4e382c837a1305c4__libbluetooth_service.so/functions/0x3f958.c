// 功能：将调用转交给 __android_log_print。
// 名称：BTGattCbk
// 地址：0x3f958
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothCallback::BTGattCbk(int, spbt::_BTAddr*, spbt::BTGattEventType, void*) */

void spbt::BpBlueToothCallback::BTGattCbk(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,&DAT_000516ba,"[%s:%d] %s\n","BTGattCbk",0x58,
                      "bt lib interface is underfined.",param_3);
  return;
}
