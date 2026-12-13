// 功能：通过过程链接表转发对 android::CallStack::update 的调用。
// 名称：update
// 地址：0x1af40
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void __thiscall android::CallStack::update(CallStack *this,int param_1,int param_2,int param_3)

{
  update(this,param_1,param_2,param_3);
  return;
}
