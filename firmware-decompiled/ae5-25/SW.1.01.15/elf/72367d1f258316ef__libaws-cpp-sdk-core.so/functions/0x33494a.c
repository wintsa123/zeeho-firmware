// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Client::DefaultRetryStrategy,int,int>
// 地址：0x33494a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Client::DefaultRetryStrategy>
   >::construct<Aws::Client::DefaultRetryStrategy, int,
   int>(std::allocator<Aws::Client::DefaultRetryStrategy>&, Aws::Client::DefaultRetryStrategy*,
   int&&, int&&) */

void std::allocator_traits<std::allocator<Aws::Client::DefaultRetryStrategy>>::
     construct<Aws::Client::DefaultRetryStrategy,int,int>
               (allocator *param_1,DefaultRetryStrategy *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;

  piVar1 = forward<int>((type *)param_3);
  piVar2 = forward<int>((type *)param_4);
  __gnu_cxx::new_allocator<Aws::Client::DefaultRetryStrategy>::
  construct<Aws::Client::DefaultRetryStrategy,int,int>
            ((new_allocator<Aws::Client::DefaultRetryStrategy> *)param_1,param_2,piVar1,piVar2);
  return;
}
