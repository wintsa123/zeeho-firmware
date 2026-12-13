// 功能：功能未能确认；可见对 android::String8::String8 的调用。
// 名称：FUN_000142ae
// 地址：0x142ae
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_000142ae(undefined4 param_1,String8 *param_2,int param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 + -1, bVar1) {
    android::String8::String8(param_2);
    *(undefined4 *)(param_2 + 4) = 0;
    param_2 = param_2 + 8;
  }
  return;
}
