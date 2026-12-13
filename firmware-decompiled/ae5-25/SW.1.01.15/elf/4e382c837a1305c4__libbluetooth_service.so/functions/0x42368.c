// 功能：功能未能确认；可见对 __android_log_print、abort 的调用。
// 名称：BTServiceCbk
// 地址：0x42368
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtDenyListEventHadnlder::BTServiceCbk(int, spbt::_BTAddr*, spbt::BTServiceEvent, void*) */

void spbt::BtDenyListEventHadnlder::BTServiceCbk
               (int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;

  if ((param_4 == 0x115) &&
     (iVar1 = FUN_00042020(*param_3,*(undefined2 *)(param_3 + 1),param_3,
                           *(undefined1 *)(param_3 + 1),param_1,param_2,param_3), iVar1 != 0)) {
    if (BlueToothOperationFactory::oper == (BlueTooth *)0x0) {
      __android_log_print(6,"BtDenyListEventHadnlder",
                          "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                          "BluetoothCallBackEventHandler/BtDenyListEventHadnlder.cpp","BTServiceCbk"
                          ,0x99);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    BlueTooth::AddTimer(BlueToothOperationFactory::oper,4,FUN_000427b4 + 1);
  }
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000423e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar2)(puVar2,param_2,param_3,param_4);
  return;
}
