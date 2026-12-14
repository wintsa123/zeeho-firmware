// 功能：分配并构造标准重试策略，把整数最大重试次数转发给构造函数。
// 名称：MakeShared<Aws::Client::StandardRetryStrategy,int&>
// 地址：0x3b12fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::StandardRetryStrategy>
   Aws::MakeShared<Aws::Client::StandardRetryStrategy, int&>(char const*, int&) */

Aws * __thiscall
Aws::MakeShared<Aws::Client::StandardRetryStrategy,int&>(Aws *this,char *param_1,int *param_2)

{
  allocator<Aws::Client::StandardRetryStrategy> aaStack_c [4];

  std::allocator<Aws::Client::StandardRetryStrategy>::allocator(aaStack_c);
  std::forward<int&>((type *)param_2);
  std::
  allocate_shared<Aws::Client::StandardRetryStrategy,std::allocator<Aws::Client::StandardRetryStrategy>,int&>
            ((allocator *)this,(int *)aaStack_c);
  std::allocator<Aws::Client::StandardRetryStrategy>::~allocator(aaStack_c);
  return this;
}
