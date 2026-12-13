// 功能：通过过程链接表转发对 android::String8::String8 的调用。
// 名称：String8
// 地址：0x283c0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::String8::String8(String8 *this,String16 *param_1)

{
  String8(this,param_1);
  return;
}
