// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Utils::Threading::DefaultExecutor>
// 地址：0x31218c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Threading::DefaultExecutor>::
destroy<Aws::Utils::Threading::DefaultExecutor>
          (new_allocator<Aws::Utils::Threading::DefaultExecutor> *this,DefaultExecutor *param_1)

{
  destroy<Aws::Utils::Threading::DefaultExecutor>(this,param_1);
  return;
}
