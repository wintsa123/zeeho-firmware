// 功能：_Rb_tree_iterator：执行递减操作。
// 名称：operator--
// 地址：0x344ed0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry>
   >::TEMPNAMEPLACEHOLDERVALUE() */

_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>> *
__thiscall
std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>::
operator--(_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
           *this)

{
  undefined4 uVar1;

  uVar1 = std::_Rb_tree_decrement(*(_Rb_tree_node_base **)this);
  *(undefined4 *)this = uVar1;
  return this;
}
