// 功能：通过过程链接表转发对 std::vector::_M_range_initialize 的调用。
// 名称：_M_range_initialize<Aws::Utils::Array<unsigned_char>*const*>
// 地址：0x30148c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>::
     _M_range_initialize<Aws::Utils::Array<unsigned_char>*const*>(void)

{
  _M_range_initialize<Aws::Utils::Array<unsigned_char>*const*>();
  return;
}
