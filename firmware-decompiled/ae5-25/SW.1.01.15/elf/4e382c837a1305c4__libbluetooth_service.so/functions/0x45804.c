// 功能：将调用转交给 __android_log_print。
// 名称：BTPhoneCbk
// 地址：0x45804
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::EventHandler::BTPhoneCbk(int, spbt::_BTAddr*, spbt::BTPhoneEventType, int) */

void spbt::EventHandler::BTPhoneCbk(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"EventHandler","[%s:%d] %s\n","BTPhoneCbk",0x1d,
                      "bt lib interface is underfined.",param_3);
  return;
}
