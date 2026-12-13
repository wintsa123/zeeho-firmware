// 功能：功能未能确认；可见对 String8 的调用。
// 名称：FUN_00017c02
// 地址：0x17c02
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00017c02(undefined4 param_1,int param_2,int param_3)

{
  String8 *this;
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 + -1, bVar1) {
    this = (String8 *)(param_2 + 8);
    param_2 = param_2 + 0x10;
    android::String8::~String8(this);
  }
  return;
}
