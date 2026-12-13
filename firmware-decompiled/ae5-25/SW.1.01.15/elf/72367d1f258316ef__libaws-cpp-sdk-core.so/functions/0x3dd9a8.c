// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Client::DefaultRetryStrategy>
// 地址：0x3dd9a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Client::DefaultRetryStrategy>
   >::construct<Aws::Client::DefaultRetryStrategy>(std::allocator<Aws::Client::DefaultRetryStrategy>&,
   Aws::Client::DefaultRetryStrategy*) */

void std::allocator_traits<std::allocator<Aws::Client::DefaultRetryStrategy>>::
     construct<Aws::Client::DefaultRetryStrategy>(allocator *param_1,DefaultRetryStrategy *param_2)

{
  __gnu_cxx::new_allocator<Aws::Client::DefaultRetryStrategy>::
  construct<Aws::Client::DefaultRetryStrategy>
            ((new_allocator<Aws::Client::DefaultRetryStrategy> *)param_1,param_2);
  return;
}
