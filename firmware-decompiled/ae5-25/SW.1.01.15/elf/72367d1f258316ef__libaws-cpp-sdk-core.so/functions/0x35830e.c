// 功能：调用 std::allocate_shared 在共享控制块内为 DefaultSHA256HmacFactory 就地默认构造实例并返回 shared_ptr。
// 名称：allocate_shared<DefaultSHA256HmacFactory,std::allocator<DefaultSHA256HmacFactory>>
// 地址：0x35830e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<DefaultSHA256HmacFactory> std::allocate_shared<DefaultSHA256HmacFactory,
   std::allocator<DefaultSHA256HmacFactory>>(std::allocator<DefaultSHA256HmacFactory> const&) */

allocator *
std::allocate_shared<DefaultSHA256HmacFactory,std::allocator<DefaultSHA256HmacFactory>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<DefaultSHA256HmacFactory>::shared_ptr<std::allocator<DefaultSHA256HmacFactory>>
            ((shared_ptr<DefaultSHA256HmacFactory> *)param_1,in_r1);
  return param_1;
}
