// 功能：将调用转交给 __android_log_print。
// 名称：BTSppCbk
// 地址：0x40c18
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothCallback::BTSppCbk(int, spbt::_BTAddr*, spbt::BTSppEventType, void*) */

void spbt::BpBlueToothCallback::BTSppCbk(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,&DAT_000463fa,"[%s:%d] %s\n","BTSppCbk",0x49,
                      "bt lib interface is underfined.",param_3);
  return;
}
