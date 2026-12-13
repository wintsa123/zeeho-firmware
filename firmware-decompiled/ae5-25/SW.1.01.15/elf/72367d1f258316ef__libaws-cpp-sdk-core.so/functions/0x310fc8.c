// 功能：通过过程链接表转发对 std::vector::_S_do_relocate 的调用。
// 名称：_S_do_relocate
// 地址：0x310fc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>::
     _S_do_relocate(void)

{
  _S_do_relocate();
  return;
}
