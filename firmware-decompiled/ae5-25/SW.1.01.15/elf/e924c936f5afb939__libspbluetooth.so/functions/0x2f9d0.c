// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：BTSrvTest_rxInit
// 地址：0x2f9d0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrvTest_rxInit() */

undefined4 spbt::SPBlueToothImpl::BTSrvTest_rxInit(void)

{
  int in_r0;
  undefined4 uVar1;

  if (*(int **)(in_r0 + 8) == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTSrvTest_rxInit",0x63f);
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0002f9e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(in_r0 + 8) + 0x130))();
  return uVar1;
}
