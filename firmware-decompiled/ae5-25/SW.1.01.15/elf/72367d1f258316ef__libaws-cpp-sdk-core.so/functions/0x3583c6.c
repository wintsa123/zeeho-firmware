// 功能：调用 std::allocate_shared 在共享控制块内为 DefaultAES_CBCFactory 就地默认构造实例并返回 shared_ptr。
// 名称：allocate_shared<DefaultAES_CBCFactory,std::allocator<DefaultAES_CBCFactory>>
// 地址：0x3583c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<DefaultAES_CBCFactory> std::allocate_shared<DefaultAES_CBCFactory,
   std::allocator<DefaultAES_CBCFactory>>(std::allocator<DefaultAES_CBCFactory> const&) */

allocator *
std::allocate_shared<DefaultAES_CBCFactory,std::allocator<DefaultAES_CBCFactory>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<DefaultAES_CBCFactory>::shared_ptr<std::allocator<DefaultAES_CBCFactory>>
            ((shared_ptr<DefaultAES_CBCFactory> *)param_1,in_r1);
  return param_1;
}
