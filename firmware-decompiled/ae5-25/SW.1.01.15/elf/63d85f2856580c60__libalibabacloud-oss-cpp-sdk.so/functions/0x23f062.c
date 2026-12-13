// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<long,long_const&>
// 地址：0x23f062
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<long> >::construct<long, long
   const&>(std::allocator<long>&, long*, long const&) */

void std::allocator_traits<std::allocator<long>>::construct<long,long_const&>
               (allocator *param_1,long *param_2,long *param_3)

{
  long *plVar1;

  plVar1 = forward<long_const&>((type *)param_3);
  __gnu_cxx::new_allocator<long>::construct<long,long_const&>
            ((new_allocator<long> *)param_1,param_2,plVar1);
  return;
}
