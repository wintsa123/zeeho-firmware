// 功能：allocator_traits<StlAllocator<char>>::select_on_container_copy_construction：委托 _S_select 得到拷贝构造时的分配器。
// 名称：select_on_container_copy_construction
// 地址：0x401034
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<Aws::Crt::StlAllocator<char>
   >::select_on_container_copy_construction(Aws::Crt::StlAllocator<char> const&) */

allocator_traits<Aws::Crt::StlAllocator<char>> * __thiscall
std::allocator_traits<Aws::Crt::StlAllocator<char>>::select_on_container_copy_construction
          (allocator_traits<Aws::Crt::StlAllocator<char>> *this,StlAllocator *param_1)

{
  _S_select<Aws::Crt::StlAllocator<char>const>(this,param_1,0);
  return this;
}
