// 功能：用 std::allocate_shared 为 Aws::Http::DefaultHttpClientFactory 一次性分配控制块与对象并构造返回 shared_ptr
// 名称：allocate_shared<Aws::Http::DefaultHttpClientFactory,std::allocator<Aws::Http::DefaultHttpClientFactory>>
// 地址：0x31f7a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Http::DefaultHttpClientFactory>
   std::allocate_shared<Aws::Http::DefaultHttpClientFactory,
   std::allocator<Aws::Http::DefaultHttpClientFactory>>(std::allocator<Aws::Http::DefaultHttpClientFactory>
   const&) */

allocator *
std::
allocate_shared<Aws::Http::DefaultHttpClientFactory,std::allocator<Aws::Http::DefaultHttpClientFactory>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Http::DefaultHttpClientFactory>::
  shared_ptr<std::allocator<Aws::Http::DefaultHttpClientFactory>>
            ((shared_ptr<Aws::Http::DefaultHttpClientFactory> *)param_1,in_r1);
  return param_1;
}
