// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Utils::Threading::ThreadTask*,Aws::Utils::Threading::ThreadTask*>
// 地址：0x31167c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Threading::ThreadTask*>::
construct<Aws::Utils::Threading::ThreadTask*,Aws::Utils::Threading::ThreadTask*>
          (new_allocator<Aws::Utils::Threading::ThreadTask*> *this,ThreadTask **param_1,
          ThreadTask **param_2)

{
  construct<Aws::Utils::Threading::ThreadTask*,Aws::Utils::Threading::ThreadTask*>
            (this,param_1,param_2);
  return;
}
