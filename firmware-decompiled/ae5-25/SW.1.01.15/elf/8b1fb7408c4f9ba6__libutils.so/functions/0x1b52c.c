// 功能：通过过程链接表转发对 android::CallStack::operator== 的调用。
// 名称：operator==
// 地址：0x1b52c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void __thiscall android::CallStack::operator==(CallStack *this,CallStack *param_1)

{
  operator==(this,param_1);
  return;
}
