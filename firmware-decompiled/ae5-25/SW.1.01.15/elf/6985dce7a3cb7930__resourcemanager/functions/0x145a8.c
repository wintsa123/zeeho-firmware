// 功能：功能未能确认；可见对 android::String8::String8、android::String8::setTo 的调用。
// 名称：FUN_000145a8
// 地址：0x145a8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

String8 * FUN_000145a8(String8 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  android::String8::String8(param_1);
  android::String8::String8(param_1 + 4);
  android::String8::setTo((char *)param_1);
  android::String8::setTo((char *)(param_1 + 4));
  param_1[8] = SUB41(param_4,0);
  if (param_4 != 0) {
    FUN_00020c64(*(undefined4 *)param_1,"[%s] [--IN_--]",*(undefined4 *)(param_1 + 4));
  }
  return param_1;
}
