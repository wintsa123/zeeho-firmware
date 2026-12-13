// 功能：通过过程链接表转发对 android::CallStack::print 的调用。
// 名称：print
// 地址：0x1acc4
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void __thiscall android::CallStack::print(CallStack *this,Printer *param_1)

{
  print(this,param_1);
  return;
}
