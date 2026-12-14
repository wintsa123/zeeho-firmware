// 功能：allocator_traits<StlAllocator<char> const>::_S_max_size：转调底层 new_allocator<char>::max_size 并返回字符串可分配的最大长度。
// 名称：_S_max_size<Aws::Crt::StlAllocator<char>const>
// 地址：0x353942
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (({parm#1}.max_size)()) std::allocator_traits<Aws::Crt::StlAllocator<char>
   >::_S_max_size<Aws::Crt::StlAllocator<char> const>(Aws::Crt::StlAllocator<char> const&, int) */

undefined4
std::allocator_traits<Aws::Crt::StlAllocator<char>>::_S_max_size<Aws::Crt::StlAllocator<char>const>
          (StlAllocator *param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::new_allocator<char>::max_size();
  return uVar1;
}
