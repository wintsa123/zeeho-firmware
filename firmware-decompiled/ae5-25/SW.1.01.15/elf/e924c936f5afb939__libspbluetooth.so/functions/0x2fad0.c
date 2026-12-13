// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：BTSrvTest_setTransMode
// 地址：0x2fad0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrvTest_setTransMode(spbt::BTTransmitionMode) */

undefined4
spbt::SPBlueToothImpl::BTSrvTest_setTransMode(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 8) == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTSrvTest_setTransMode",0x66b,param_2,param_3);
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0002fae2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x140))();
  return uVar1;
}
