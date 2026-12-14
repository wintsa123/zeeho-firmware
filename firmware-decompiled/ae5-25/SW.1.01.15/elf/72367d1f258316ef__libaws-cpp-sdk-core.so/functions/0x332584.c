// 功能：以最大重试次数和基础退避毫秒数构造 DefaultRetryStrategy 并返回共享指针
// 名称：MakeShared<Aws::Client::DefaultRetryStrategy,int,int>
// 地址：0x332584
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::DefaultRetryStrategy>
   Aws::MakeShared<Aws::Client::DefaultRetryStrategy, int, int>(char const*, int&&, int&&) */

Aws * __thiscall
Aws::MakeShared<Aws::Client::DefaultRetryStrategy,int,int>
          (Aws *this,char *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  allocator<Aws::Client::DefaultRetryStrategy> aaStack_14 [8];

  std::allocator<Aws::Client::DefaultRetryStrategy>::allocator(aaStack_14);
  piVar1 = std::forward<int>((type *)param_2);
  std::forward<int>((type *)param_3);
  std::
  allocate_shared<Aws::Client::DefaultRetryStrategy,std::allocator<Aws::Client::DefaultRetryStrategy>,int,int>
            ((allocator *)this,(int *)aaStack_14,piVar1);
  std::allocator<Aws::Client::DefaultRetryStrategy>::~allocator(aaStack_14);
  return this;
}
