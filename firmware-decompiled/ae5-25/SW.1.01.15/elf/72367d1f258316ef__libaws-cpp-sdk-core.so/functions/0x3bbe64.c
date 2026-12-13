// 功能：功能未能确认。
// 名称：allocate_shared<Aws::Utils::Threading::DefaultExecutor,std::allocator<Aws::Utils::Threading::DefaultExecutor>>
// 地址：0x3bbe64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Utils::Threading::DefaultExecutor>
   std::allocate_shared<Aws::Utils::Threading::DefaultExecutor,
   std::allocator<Aws::Utils::Threading::DefaultExecutor>>(std::allocator<Aws::Utils::Threading::DefaultExecutor>
   const&) */

allocator *
std::
allocate_shared<Aws::Utils::Threading::DefaultExecutor,std::allocator<Aws::Utils::Threading::DefaultExecutor>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Utils::Threading::DefaultExecutor>::
  shared_ptr<std::allocator<Aws::Utils::Threading::DefaultExecutor>>
            ((shared_ptr<Aws::Utils::Threading::DefaultExecutor> *)param_1,in_r1);
  return param_1;
}
