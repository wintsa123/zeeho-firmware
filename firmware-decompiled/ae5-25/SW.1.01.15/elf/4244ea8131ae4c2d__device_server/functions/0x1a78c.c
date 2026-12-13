// 功能：功能未能确认；可见对 android::String8::String8 的调用。
// 名称：FUN_0001a78c
// 地址：0x1a78c
// 组件：device_server
// 反编译器：Ghidra 12.2

String8 * FUN_0001a78c(String8 *param_1,String8 *param_2)

{
  android::String8::String8(param_1,param_2);
  FUN_0001a16c(param_1 + 4,param_2 + 4);
  return param_1;
}
