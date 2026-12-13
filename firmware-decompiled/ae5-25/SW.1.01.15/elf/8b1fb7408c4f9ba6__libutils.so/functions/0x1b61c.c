// 功能：通过过程链接表转发对 android::String8::unlockBuffer 的调用。
// 名称：unlockBuffer
// 地址：0x1b61c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void __thiscall android::String8::unlockBuffer(String8 *this,uint param_1)

{
  unlockBuffer(this,param_1);
  return;
}
