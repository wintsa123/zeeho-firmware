// 功能：将调用转交给 __android_log_print。
// 名称：BTRfcommCbk
// 地址：0x40bb0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothCallback::BTRfcommCbk(int, spbt::_BTAddr*, spbt::BTRfcommEventType, void*) */

void spbt::BpBlueToothCallback::BTRfcommCbk
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,&DAT_000463fa,"[%s:%d] %s\n","BTRfcommCbk",0x53,
                      "bt lib interface is underfined.",param_3);
  return;
}
