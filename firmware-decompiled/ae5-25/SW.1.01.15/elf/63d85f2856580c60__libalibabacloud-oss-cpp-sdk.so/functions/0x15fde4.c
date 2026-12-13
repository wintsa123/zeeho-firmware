// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>>
// 地址：0x15fde4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::allocate_shared<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>>
               (allocator *param_1)

{
  allocate_shared<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>>(param_1);
  return;
}
