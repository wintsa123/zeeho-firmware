// 功能：分配并构造默认线程池执行器共享对象，返回 shared_ptr。
// 名称：MakeShared<Aws::Utils::Threading::DefaultExecutor>
// 地址：0x3b10bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Threading::DefaultExecutor>
   Aws::MakeShared<Aws::Utils::Threading::DefaultExecutor>(char const*) */

char * Aws::MakeShared<Aws::Utils::Threading::DefaultExecutor>(char *param_1)

{
  allocator<Aws::Utils::Threading::DefaultExecutor> aaStack_c [4];

  std::allocator<Aws::Utils::Threading::DefaultExecutor>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Utils::Threading::DefaultExecutor,std::allocator<Aws::Utils::Threading::DefaultExecutor>>
            ((allocator *)param_1);
  std::allocator<Aws::Utils::Threading::DefaultExecutor>::~allocator(aaStack_c);
  return param_1;
}
