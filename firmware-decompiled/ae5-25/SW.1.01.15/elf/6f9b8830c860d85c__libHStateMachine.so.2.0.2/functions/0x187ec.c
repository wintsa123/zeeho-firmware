// 功能：通过过程链接表转发对 Semaphore::down 的调用。
// 名称：down
// 地址：0x187ec
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void __thiscall Semaphore::down(Semaphore *this)

{
  down(this);
  return;
}
