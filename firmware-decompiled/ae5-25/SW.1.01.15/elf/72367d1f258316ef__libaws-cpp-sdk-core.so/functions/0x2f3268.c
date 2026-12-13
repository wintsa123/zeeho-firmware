// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<DefaultSecureRandFactory,std::allocator<DefaultSecureRandFactory>>
// 地址：0x2f3268
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::allocate_shared<DefaultSecureRandFactory,std::allocator<DefaultSecureRandFactory>>
               (allocator *param_1)

{
  allocate_shared<DefaultSecureRandFactory,std::allocator<DefaultSecureRandFactory>>(param_1);
  return;
}
