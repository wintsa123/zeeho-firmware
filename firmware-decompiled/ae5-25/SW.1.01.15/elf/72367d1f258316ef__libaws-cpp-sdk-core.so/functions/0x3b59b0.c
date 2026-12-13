// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x3b59b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Utils::Threading::ThreadTask*,
   std::allocator<Aws::Utils::Threading::ThreadTask*>
   >::push_back(Aws::Utils::Threading::ThreadTask*&&) */

void __thiscall
std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>::
push_back(vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
          *this,ThreadTask **param_1)

{
  type *ptVar1;

  ptVar1 = move<Aws::Utils::Threading::ThreadTask*&>(param_1);
  emplace_back<Aws::Utils::Threading::ThreadTask*>(this,(ThreadTask **)ptVar1);
  return;
}
