// 功能：将调用转交给 __android_log_print。
// 名称：BTServiceCbk
// 地址：0x4579c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::EventHandler::BTServiceCbk(int, spbt::_BTAddr*, spbt::BTServiceEvent, void*) */

void spbt::EventHandler::BTServiceCbk(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"EventHandler","[%s:%d] %s\n","BTServiceCbk",0x13,
                      "bt lib interface is underfined.",param_3);
  return;
}
