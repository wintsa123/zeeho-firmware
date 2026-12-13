// 功能：功能未能确认；可见对 __android_log_print、abort 的调用。
// 名称：BTServiceCbk
// 地址：0x476b0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallBackHandle::BTServiceCbk(int, spbt::_BTAddr*, spbt::BTServiceEvent, void*) */

void __thiscall
spbt::BlueToothCallBackHandle::BTServiceCbk
          (BlueToothCallBackHandle *this,undefined4 param_1,undefined4 param_2,undefined4 param_4,
          undefined4 param_5)

{
  undefined4 *puVar1;

  if (BlueToothOperationFactory::oper == 0) {
    __android_log_print(6,"BlueToothCallBackHandle",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "BluetoothCallBackEventHandler/BlueToothCallbackHandle.cpp","BTServiceCbk",
                        0xbc);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  BTServiceCbkHandle(this,param_2,param_4,param_5,this,param_1);
  puVar1 = *(undefined4 **)(this + 4);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00047710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar1)(puVar1,param_1,param_2,param_4);
  return;
}
