// 功能：功能未能确认；可见对 String8 的调用。
// 名称：FUN_0001d688
// 地址：0x1d688
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

String8 * FUN_0001d688(String8 *param_1)

{
  FUN_0001d66e(param_1 + 4);
  android::String8::~String8(param_1);
  return param_1;
}
