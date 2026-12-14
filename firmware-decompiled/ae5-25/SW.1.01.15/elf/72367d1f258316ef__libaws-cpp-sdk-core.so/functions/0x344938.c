// 功能：_Rb_tree 的 _M_insert_unique（_Alloc_node 版）：按 BST 键比较下降到插入点，若键唯一则构造新节点并插入、重平衡。
// 名称：_M_insert_unique_<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>::_Alloc_node>
// 地址：0x344938
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry> >
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry> >
   >::_M_insert_unique_<std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry>&,
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry> >
   >::_Alloc_node>(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> >, std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>&, std::_Rb_tree<std::__cxx11::string,
   std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry>,
   std::_Select1st<std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> > >::_Alloc_node&) */

undefined4 __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
::
_M_insert_unique_<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>::_Alloc_node>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
           *this,undefined4 param_2,pair *param_3,_Alloc_node *param_4)

{
  undefined4 uVar1;
  pair *ppVar2;
  _Rb_tree_node_base *local_20;
  _Rb_tree_node_base *local_1c;
  _Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>> a_Stack_18 [4];
  undefined4 local_14;

  uVar1 = _Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>::
          operator()(a_Stack_18,param_3);
  _M_get_insert_hint_unique_pos(&local_20,this,param_2,uVar1);
  if (local_1c == (_Rb_tree_node_base *)0x0) {
    _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>::
    _Rb_tree_iterator((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
                       *)&local_14,local_20);
  }
  else {
    ppVar2 = forward<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&>
                       ((type *)param_3);
    local_14 = _M_insert_<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>::_Alloc_node>
                         (this,local_20,local_1c,ppVar2,param_4);
  }
  return local_14;
}
