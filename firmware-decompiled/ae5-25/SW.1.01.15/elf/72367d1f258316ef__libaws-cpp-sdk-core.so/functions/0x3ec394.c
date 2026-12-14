// 功能：allocator_traits<StlAllocator<JsonView>> 的 max_size：调用该 StlAllocator 的 max_size，供 vector 计算上限。
// 名称：_S_max_size<Aws::Crt::StlAllocator<Aws::Crt::JsonView>const>
// 地址：0x3ec394
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (({parm#1}.max_size)()) std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::JsonView>
   >::_S_max_size<Aws::Crt::StlAllocator<Aws::Crt::JsonView>
   const>(Aws::Crt::StlAllocator<Aws::Crt::JsonView> const&, int) */

undefined4
std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::
_S_max_size<Aws::Crt::StlAllocator<Aws::Crt::JsonView>const>(StlAllocator *param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::new_allocator<Aws::Crt::JsonView>::max_size();
  return uVar1;
}
