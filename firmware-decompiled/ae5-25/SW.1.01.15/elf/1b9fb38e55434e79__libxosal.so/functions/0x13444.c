// 功能：通过过程链接表转发对 XOSAL::Thread::run 的调用。
// 名称：run
// 地址：0x13444
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

void __thiscall XOSAL::Thread::run(Thread *this,char *param_1,int param_2,int param_3)

{
  run(this,param_1,param_2,param_3);
  return;
}
