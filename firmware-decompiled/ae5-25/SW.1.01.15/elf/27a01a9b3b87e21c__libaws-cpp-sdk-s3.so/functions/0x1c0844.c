// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<std::mutex,std::allocator<std::mutex>>
// 地址：0x1c0844
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::allocate_shared<std::mutex,std::allocator<std::mutex>>(allocator *param_1)

{
  allocate_shared<std::mutex,std::allocator<std::mutex>>(param_1);
  return;
}
