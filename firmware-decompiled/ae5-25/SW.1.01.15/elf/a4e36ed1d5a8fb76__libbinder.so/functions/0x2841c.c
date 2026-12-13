// 功能：通过过程链接表转发对 android::Allocation::Allocation 的调用。
// 名称：Allocation
// 地址：0x2841c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall
android::Allocation::Allocation(Allocation *this,sp *param_1,sp *param_2,int param_3,uint param_4)

{
  Allocation(this,param_1,param_2,param_3,param_4);
  return;
}
