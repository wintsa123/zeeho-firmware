// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Client::StandardRetryStrategy>
// 地址：0x3e0e1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Client::StandardRetryStrategy>::construct<Aws::Client::StandardRetryStrategy>(Aws::Client::StandardRetryStrategy*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::StandardRetryStrategy>::
construct<Aws::Client::StandardRetryStrategy>
          (new_allocator<Aws::Client::StandardRetryStrategy> *this,StandardRetryStrategy *param_1)

{
  StandardRetryStrategy *this_00;

  this_00 = operator_new(0x10,param_1);
  Aws::Client::StandardRetryStrategy::StandardRetryStrategy(this_00,3);
  return;
}
