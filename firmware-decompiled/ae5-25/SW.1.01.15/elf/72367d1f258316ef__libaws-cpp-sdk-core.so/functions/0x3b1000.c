// 功能：构造 atomic 对象。
// 名称：atomic
// 地址：0x3b1000
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::atomic<Aws::Utils::Threading::DefaultExecutor::State>::atomic(Aws::Utils::Threading::DefaultExecutor::State)
    */

atomic<Aws::Utils::Threading::DefaultExecutor::State> * __thiscall
std::atomic<Aws::Utils::Threading::DefaultExecutor::State>::atomic
          (atomic<Aws::Utils::Threading::DefaultExecutor::State> *this,undefined4 param_2)

{
  *(undefined4 *)this = param_2;
  return this;
}
