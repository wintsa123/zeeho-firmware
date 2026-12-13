// 功能：功能未能确认；可见对 String8 的调用。
// 名称：FUN_00019fb4
// 地址：0x19fb4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019fb4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00019fb4_1_0003e3d8;
  FUN_000224da(param_1 + 7);
  android::String8::~String8((String8 *)(param_1 + 6));
  return param_1;
}
