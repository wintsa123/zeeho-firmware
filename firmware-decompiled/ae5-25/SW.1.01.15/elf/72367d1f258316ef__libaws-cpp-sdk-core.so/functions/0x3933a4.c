// 功能：构造 Semaphore 对象。
// 名称：Semaphore
// 地址：0x3933a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::Semaphore::Semaphore(unsigned int, unsigned int) */

Semaphore * __thiscall
Aws::Utils::Threading::Semaphore::Semaphore(Semaphore *this,uint param_1,uint param_2)

{
  *(uint *)this = param_1;
  *(uint *)(this + 4) = param_2;
  std::mutex::mutex((mutex *)(this + 8));
  std::condition_variable::condition_variable((condition_variable *)(this + 0x20));
  return this;
}
