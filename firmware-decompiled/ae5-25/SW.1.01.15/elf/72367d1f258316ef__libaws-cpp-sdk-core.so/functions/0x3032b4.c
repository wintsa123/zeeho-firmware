// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<void*>
// 地址：0x3032b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::vector<void*,std::allocator<void*>>::_M_realloc_insert<void*>(void)

{
  _M_realloc_insert<void*>();
  return;
}
