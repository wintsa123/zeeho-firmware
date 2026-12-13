// 功能：功能未能确认；可见对 String8 的调用。
// 名称：FUN_00014600
// 地址：0x14600
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

String8 * FUN_00014600(String8 *param_1)

{
  if (param_1[8] != (String8)0x0) {
    FUN_00020c64(*(undefined4 *)param_1,"[%s] [--OUT--]",*(undefined4 *)(param_1 + 4));
  }
  android::String8::~String8(param_1 + 4);
  android::String8::~String8(param_1);
  return param_1;
}
