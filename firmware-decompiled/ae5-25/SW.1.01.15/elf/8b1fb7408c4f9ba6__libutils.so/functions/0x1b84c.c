// 功能：通过过程链接表转发对 android::ProcessCallStack::printInternal 的调用。
// 名称：printInternal
// 地址：0x1b84c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void __thiscall
android::ProcessCallStack::printInternal(ProcessCallStack *this,Printer *param_1,Printer *param_2)

{
  printInternal(this,param_1,param_2);
  return;
}
