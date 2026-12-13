// 功能：通过过程链接表转发对 std::__cxx11::list::insert 的调用。
// 名称：insert<std::_List_const_iterator<std::__cxx11::string>,void>
// 地址：0x15d630
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
insert<std::_List_const_iterator<std::__cxx11::string>,void>(void)

{
  insert<std::_List_const_iterator<std::__cxx11::string>,void>();
  return;
}
