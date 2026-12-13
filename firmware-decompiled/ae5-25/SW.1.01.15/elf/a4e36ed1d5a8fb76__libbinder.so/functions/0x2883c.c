// 功能：通过过程链接表转发对 android::sp::sp 的调用。
// 名称：sp
// 地址：0x2883c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::sp<android::IMemoryHeap>::sp(sp<android::IMemoryHeap> *this,sp *param_1)

{
  sp(this,param_1);
  return;
}
