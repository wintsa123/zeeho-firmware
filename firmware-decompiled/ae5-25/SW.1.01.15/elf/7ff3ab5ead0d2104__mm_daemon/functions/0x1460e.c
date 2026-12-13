// 功能：功能未能确认；可见对 android::Mutex::lock 的调用。
// 名称：FUN_0001460e
// 地址：0x1460e
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001460e(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  android::Mutex::lock((Mutex *)*param_1);
  return param_1;
}
