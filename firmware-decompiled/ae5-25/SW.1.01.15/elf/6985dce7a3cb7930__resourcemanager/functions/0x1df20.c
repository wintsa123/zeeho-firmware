// 功能：功能未能确认；可见对 android::String8::String8 的调用。
// 名称：FUN_0001df20
// 地址：0x1df20
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

String8 * FUN_0001df20(String8 *param_1,String8 *param_2)

{
  android::String8::String8(param_1,param_2);
  FUN_0001d782(param_1 + 4,param_2 + 4);
  return param_1;
}
