// 功能：通过过程链接表转发对 android::MemoryHeapBase::mapfd 的调用。
// 名称：mapfd
// 地址：0x285ac
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall
android::MemoryHeapBase::mapfd(MemoryHeapBase *this,int param_1,uint param_2,uint param_3)

{
  mapfd(this,param_1,param_2,param_3);
  return;
}
