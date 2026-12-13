// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Utils::Threading::DefaultExecutor>
// 地址：0x3e5f96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Utils::Threading::DefaultExecutor>
   >::destroy<Aws::Utils::Threading::DefaultExecutor>(std::allocator<Aws::Utils::Threading::DefaultExecutor>&,
   Aws::Utils::Threading::DefaultExecutor*) */

void std::allocator_traits<std::allocator<Aws::Utils::Threading::DefaultExecutor>>::
     destroy<Aws::Utils::Threading::DefaultExecutor>(allocator *param_1,DefaultExecutor *param_2)

{
  __gnu_cxx::new_allocator<Aws::Utils::Threading::DefaultExecutor>::
  destroy<Aws::Utils::Threading::DefaultExecutor>
            ((new_allocator<Aws::Utils::Threading::DefaultExecutor> *)param_1,param_2);
  return;
}
