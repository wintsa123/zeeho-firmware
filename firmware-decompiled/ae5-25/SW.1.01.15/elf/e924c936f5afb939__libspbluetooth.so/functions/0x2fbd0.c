// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：BTSrvTest_vcoSwitchHop
// 地址：0x2fbd0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrvTest_vcoSwitchHop(unsigned int) */

undefined4 spbt::SPBlueToothImpl::BTSrvTest_vcoSwitchHop(uint param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 8) == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTSrvTest_vcoSwitchHop",0x699);
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0002fbe2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x150))();
  return uVar1;
}
