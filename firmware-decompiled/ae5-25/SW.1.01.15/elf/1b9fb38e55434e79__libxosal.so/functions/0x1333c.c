// 功能：通过过程链接表转发对 XOSAL::Condition::wait 的调用。
// 名称：wait
// 地址：0x1333c
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

void __thiscall XOSAL::Condition::wait(Condition *this,Mutex *param_1)

{
  wait(this,param_1);
  return;
}
