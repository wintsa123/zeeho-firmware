// 功能：_Rb_tree 的 _S_key：从节点值区取出 pair 的首字段，返回 const string 键引用。
// 名称：_S_key
// 地址：0x34460c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry> >
   >::_S_key(std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> > const*) */

undefined4
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
::_S_key(_Rb_tree_node *param_1)

{
  pair *ppVar1;
  undefined4 uVar2;
  _Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>> a_Stack_c [4];

  ppVar1 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
                   ::_M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
                                *)param_1);
  uVar2 = _Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>::
          operator()(a_Stack_c,ppVar1);
  return uVar2;
}
