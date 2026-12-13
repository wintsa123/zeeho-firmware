// 功能：功能未能确认；可见对 String8 的调用。
// 名称：FUN_0001455e
// 地址：0x1455e
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0001455e(undefined4 param_1,int param_2,int param_3,int param_4)

{
  String8 *this;
  bool bVar1;

  param_2 = param_2 + param_4 * 8;
  this = (String8 *)(param_3 + param_4 * 8);
  while (bVar1 = param_4 != 0, param_4 = param_4 + -1, bVar1) {
    this = this + -8;
    param_2 = param_2 + -8;
    FUN_000144e8(param_2,this);
    android::String8::~String8(this);
  }
  return;
}
