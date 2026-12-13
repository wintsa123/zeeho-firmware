// 功能：功能未能确认；可见对 ecLog 的调用。
// 名称：open
// 地址：0x51648
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAccessDevice::open() */

undefined4 __thiscall ECSDKFrameWork::ECSDKAccessDevice::open(ECSDKAccessDevice *this)

{
  undefined4 uVar1;

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKAccessDevice]:open");
  if (*(int **)(this + 4) == (int *)0x0) {
    ecLog(0x10,2,&DAT_0007eac4,"[ECSDKAccessDevice]:open end");
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0005166a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 8))();
  return uVar1;
}
