// 功能：调用 std::allocate_shared 在共享控制块内为 DefaultCRC32CFactory 就地默认构造实例并返回 shared_ptr。
// 名称：allocate_shared<DefaultCRC32CFactory,std::allocator<DefaultCRC32CFactory>>
// 地址：0x358116
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<DefaultCRC32CFactory> std::allocate_shared<DefaultCRC32CFactory,
   std::allocator<DefaultCRC32CFactory>>(std::allocator<DefaultCRC32CFactory> const&) */

allocator *
std::allocate_shared<DefaultCRC32CFactory,std::allocator<DefaultCRC32CFactory>>(allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<DefaultCRC32CFactory>::shared_ptr<std::allocator<DefaultCRC32CFactory>>
            ((shared_ptr<DefaultCRC32CFactory> *)param_1,in_r1);
  return param_1;
}
