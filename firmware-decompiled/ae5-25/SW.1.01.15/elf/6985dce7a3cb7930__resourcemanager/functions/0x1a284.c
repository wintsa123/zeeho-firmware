// 功能：功能未能确认；可见对 android::String8::String8、android::String8::setTo 的调用。
// 名称：FUN_0001a284
// 地址：0x1a284
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001a284(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puStack_14;

  *param_1 = *param_2;
  param_1[1] = param_2[1];
  puStack_14 = param_2;
  android::String8::String8((String8 *)&puStack_14,(String8 *)(param_2 + 2));
  android::String8::setTo((String8 *)(param_1 + 2));
  android::String8::~String8((String8 *)&puStack_14);
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
  return param_1;
}
