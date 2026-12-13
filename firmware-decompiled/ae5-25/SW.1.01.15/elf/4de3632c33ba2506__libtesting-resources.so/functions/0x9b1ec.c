// 功能：通过过程链接表转发对 std::__detail::_Insert::insert 的调用。
// 名称：insert
// 地址：0x9b1ec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__detail::
_Insert<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>,true>
::insert(void)

{
  insert();
  return;
}
