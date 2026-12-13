// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：BTSrvTest_setHop
// 地址：0x2fa50
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrvTest_setHop(unsigned int) */

undefined4 spbt::SPBlueToothImpl::BTSrvTest_setHop(uint param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 8) == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTSrvTest_setHop",0x655);
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0002fa62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x138))();
  return uVar1;
}
