// 功能：功能未能确认；可见对 ecLog 的调用。
// 名称：initialize
// 地址：0xf6c00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Mirror::initialize(bool) */

undefined4 CarbitECSDK::Mirror::initialize(bool param_1)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)(uint)param_1 + 0x24))();
  ecLog(1,2,"INFO","[%s]initialize",uVar1);
  return 0;
}
