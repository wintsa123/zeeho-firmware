// 功能：功能未能确认；可见对 String8 的调用。
// 名称：FUN_000170c4
// 地址：0x170c4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

String8 * FUN_000170c4(String8 *param_1)

{
  FUN_00016d98(param_1 + 4);
  android::String8::~String8(param_1);
  return param_1;
}
