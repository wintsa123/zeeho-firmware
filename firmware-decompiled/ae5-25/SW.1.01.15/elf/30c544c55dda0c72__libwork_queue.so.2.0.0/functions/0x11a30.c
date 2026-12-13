// 功能：通过过程链接表转发对 service_utils::AccSemaphore::down 的调用。
// 名称：down
// 地址：0x11a30
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

void __thiscall service_utils::AccSemaphore::down(AccSemaphore *this)

{
  down(this);
  return;
}
