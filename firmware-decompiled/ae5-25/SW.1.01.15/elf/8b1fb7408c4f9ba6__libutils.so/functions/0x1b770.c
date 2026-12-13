// 功能：通过过程链接表转发对 android::String8::lockBuffer 的调用。
// 名称：lockBuffer
// 地址：0x1b770
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void __thiscall android::String8::lockBuffer(String8 *this,uint param_1)

{
  lockBuffer(this,param_1);
  return;
}
