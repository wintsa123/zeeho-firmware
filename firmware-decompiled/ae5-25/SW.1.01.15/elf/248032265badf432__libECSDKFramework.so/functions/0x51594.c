// 功能：将读取请求转发给内部访问设备实现，空句柄返回 -1。
// 名称：read
// 地址：0x51594
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAccessDevice::read(void*, unsigned int) */

undefined4 ECSDKFrameWork::ECSDKAccessDevice::read(void *param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int **)((int)param_1 + 4) == (int *)0x0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0005159c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)((int)param_1 + 4) + 0xc))();
  return uVar1;
}
