// 功能：功能未能确认；可见对 android::String8::String8、String8 的调用。
// 名称：FUN_0001695e
// 地址：0x1695e
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0001695e(undefined4 param_1,String8 *param_2,String8 *param_3,int param_4)

{
  bool bVar1;

  while (bVar1 = param_4 != 0, param_4 = param_4 + -1, bVar1) {
    android::String8::String8(param_2,param_3);
    android::String8::~String8(param_3);
    param_2 = param_2 + 4;
    param_3 = param_3 + 4;
  }
  return;
}
