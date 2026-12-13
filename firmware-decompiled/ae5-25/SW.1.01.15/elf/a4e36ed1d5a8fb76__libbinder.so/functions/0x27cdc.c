// 功能：通过过程链接表转发对 android::String16::String16 的调用。
// 名称：String16
// 地址：0x27cdc
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::String16::String16(String16 *this,wchar16 *param_1,uint param_2)

{
  String16(this,param_1,param_2);
  return;
}
