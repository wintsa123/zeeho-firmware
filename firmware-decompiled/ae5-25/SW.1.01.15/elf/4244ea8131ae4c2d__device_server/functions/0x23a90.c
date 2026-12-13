// 功能：功能未能确认；可见对 android::String8::String8、android::String8::append 的调用。
// 名称：FUN_00023a90
// 地址：0x23a90
// 组件：device_server
// 反编译器：Ghidra 12.2

String8 * FUN_00023a90(String8 *param_1,String8 *param_2)

{
  android::String8::String8(param_1,param_2);
  android::String8::append((char *)param_1);
  return param_1;
}
