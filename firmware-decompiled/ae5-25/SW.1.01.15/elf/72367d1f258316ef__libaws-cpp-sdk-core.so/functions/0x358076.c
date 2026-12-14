// 功能：调用 std::allocate_shared 在共享控制块内为 DefaultCRC32Factory 就地默认构造实例并返回 shared_ptr。
// 名称：allocate_shared<DefaultCRC32Factory,std::allocator<DefaultCRC32Factory>>
// 地址：0x358076
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<DefaultCRC32Factory> std::allocate_shared<DefaultCRC32Factory,
   std::allocator<DefaultCRC32Factory>>(std::allocator<DefaultCRC32Factory> const&) */

allocator *
std::allocate_shared<DefaultCRC32Factory,std::allocator<DefaultCRC32Factory>>(allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<DefaultCRC32Factory>::shared_ptr<std::allocator<DefaultCRC32Factory>>
            ((shared_ptr<DefaultCRC32Factory> *)param_1,in_r1);
  return param_1;
}
