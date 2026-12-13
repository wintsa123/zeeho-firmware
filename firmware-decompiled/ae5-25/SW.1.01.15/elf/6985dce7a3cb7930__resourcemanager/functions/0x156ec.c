// 功能：功能未能确认；可见对 android::RefBase::RefBase、android::String8::String8 的调用。
// 名称：FUN_000156ec
// 地址：0x156ec
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 *
FUN_000156ec(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,void *param_5)

{
  void *__dest;

  android::RefBase::RefBase((RefBase *)(param_1 + 5));
  *param_1 = &PTR_FUN_000157b8_1_0003d90c;
  param_1[5] = &PTR_LAB_000157c0_1_0003d930;
  android::String8::String8((String8 *)(param_1 + 1));
  android::String8::setTo((String8 *)(param_1 + 1));
  param_1[2] = param_3;
  param_1[4] = 0;
  if (param_4 != 0) {
    __dest = operator_new__(param_4);
    param_1[4] = __dest;
    memcpy(__dest,param_5,param_4);
  }
  param_1[3] = param_4;
  return param_1;
}
