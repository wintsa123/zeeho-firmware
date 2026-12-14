// 功能：_Rb_tree 的 _M_insert 辅助（_Alloc_node）：从 end() 与根节点比较确定位置，用分配节点构造新值后插入并重平衡。
// 名称：_M_insert_<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>::_Alloc_node>
// 地址：0x3450ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry> >
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry> >
   >::_M_insert_<std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry>&,
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry> >
   >::_Alloc_node>(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*,
   std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry>&,
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::FileSystem::DirectoryEntry> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::FileSystem::DirectoryEntry> >
   >::_Alloc_node&) */

undefined4 __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
::
_M_insert_<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>::_Alloc_node>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>>
           *this,_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,pair *param_3,
          _Alloc_node *param_4)

{
  _Rb_tree_node_base *p_Var1;
  string *psVar2;
  string *psVar3;
  int iVar4;
  pair *ppVar5;
  _Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>> a_Stack_20 [4];
  undefined4 local_1c;
  _Rb_tree_node_base *local_18;
  bool local_11;

  if ((param_1 == (_Rb_tree_node_base *)0x0) &&
     (p_Var1 = (_Rb_tree_node_base *)_M_end(this), param_2 != p_Var1)) {
    psVar2 = (string *)
             _Select1st<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>::
             operator()(a_Stack_20,param_3);
    psVar3 = (string *)_S_key(param_2);
    iVar4 = less<std::__cxx11::string>::operator()((less<std::__cxx11::string> *)this,psVar2,psVar3)
    ;
    if (iVar4 == 0) {
      local_11 = false;
      goto LAB_0034510a;
    }
  }
  local_11 = true;
LAB_0034510a:
  ppVar5 = forward<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>&>
                     ((type *)param_3);
  local_18 = (_Rb_tree_node_base *)_Alloc_node::operator()(param_4,ppVar5);
  std::_Rb_tree_insert_and_rebalance(local_11,local_18,param_2,(_Rb_tree_node_base *)(this + 4));
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  _Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>::
  _Rb_tree_iterator((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::FileSystem::DirectoryEntry>>
                     *)&local_1c,local_18);
  return local_1c;
}
