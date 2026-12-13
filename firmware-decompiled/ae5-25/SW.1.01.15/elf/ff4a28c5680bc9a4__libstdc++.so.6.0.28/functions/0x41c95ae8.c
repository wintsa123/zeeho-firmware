// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<unsigned_int&,unsigned_int&>
// 地址：0x41c95ae8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::pmr::__pool_resource::_BigBlock,std::pmr::polymorphic_allocator<std::pmr::__pool_resource::_BigBlock>>
::_M_realloc_insert<unsigned_int&,unsigned_int&>(void)

{
  _M_realloc_insert<unsigned_int&,unsigned_int&>();
  return;
}
