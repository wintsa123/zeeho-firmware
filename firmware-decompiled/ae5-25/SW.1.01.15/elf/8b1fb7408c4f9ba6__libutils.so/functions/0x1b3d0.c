// 功能：通过过程链接表转发对 android::ProcessCallStack::print 的调用。
// 名称：print
// 地址：0x1b3d0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void __thiscall android::ProcessCallStack::print(ProcessCallStack *this,Printer *param_1)

{
  print(this,param_1);
  return;
}
