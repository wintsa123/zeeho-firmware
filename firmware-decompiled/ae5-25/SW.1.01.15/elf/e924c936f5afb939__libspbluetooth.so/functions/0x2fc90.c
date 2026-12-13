// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：BTSrvTest_pcInit
// 地址：0x2fc90
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrvTest_pcInit() */

undefined4 spbt::SPBlueToothImpl::BTSrvTest_pcInit(void)

{
  int in_r0;
  undefined4 uVar1;

  if (*(int **)(in_r0 + 8) == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTSrvTest_pcInit",0x6ba);
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0002fca2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(in_r0 + 8) + 0x15c))();
  return uVar1;
}
