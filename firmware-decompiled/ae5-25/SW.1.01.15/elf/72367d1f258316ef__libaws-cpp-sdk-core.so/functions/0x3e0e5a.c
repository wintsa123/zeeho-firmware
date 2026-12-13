// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Client::StandardRetryStrategy,int&>
// 地址：0x3e0e5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Client::StandardRetryStrategy>::construct<Aws::Client::StandardRetryStrategy,
   int&>(Aws::Client::StandardRetryStrategy*, int&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::StandardRetryStrategy>::
construct<Aws::Client::StandardRetryStrategy,int&>
          (new_allocator<Aws::Client::StandardRetryStrategy> *this,StandardRetryStrategy *param_1,
          int *param_2)

{
  int *piVar1;
  StandardRetryStrategy *this_00;
  long lVar2;

  piVar1 = std::forward<int&>((type *)param_2);
  lVar2 = *piVar1;
  this_00 = operator_new(0x10,param_1);
  Aws::Client::StandardRetryStrategy::StandardRetryStrategy(this_00,lVar2);
  return;
}
