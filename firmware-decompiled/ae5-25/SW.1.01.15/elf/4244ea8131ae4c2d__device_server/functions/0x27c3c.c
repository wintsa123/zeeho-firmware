// 功能：功能未能确认；可见对 String8 的调用。
// 名称：FUN_00027c3c
// 地址：0x27c3c
// 组件：device_server
// 反编译器：Ghidra 12.2

String8 * FUN_00027c3c(String8 *param_1)

{
  FUN_000274ca(param_1 + 4);
  android::String8::~String8(param_1);
  return param_1;
}
