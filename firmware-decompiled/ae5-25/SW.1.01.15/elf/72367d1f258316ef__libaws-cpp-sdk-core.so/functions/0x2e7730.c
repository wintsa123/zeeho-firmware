// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<DefaultMD5Factory>
// 地址：0x2e7730
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<DefaultMD5Factory>>::construct<DefaultMD5Factory>
               (allocator *param_1,DefaultMD5Factory *param_2)

{
  construct<DefaultMD5Factory>(param_1,param_2);
  return;
}
