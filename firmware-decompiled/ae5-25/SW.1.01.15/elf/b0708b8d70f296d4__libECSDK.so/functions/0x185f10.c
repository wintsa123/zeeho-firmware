// 功能：功能未能确认；可见对 ecLog 的调用。
// 名称：FUN_00185f10
// 地址：0x185f10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00185f10(undefined4 param_1,undefined4 *param_2)

{
  ecLog(1,2,"INFO","[ECTimerTest]timerid = %s",*param_2);
  return 0;
}
