// 功能：在 JSON 红黑树中查找唯一键的插入位置：按 string 键做 BST 搜索，返回最后比较节点及空位，供 _M_insert_node 使用。
// 名称：_M_get_insert_unique_pos
// 地址：0x3eb630
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> >, std::pair<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > const, Aws::Crt::JsonView>,
   std::_Select1st<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const, Aws::Crt::JsonView> >,
   std::less<std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char> >
   >, Aws::Crt::StlAllocator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const, Aws::Crt::JsonView> >
   >::_M_get_insert_unique_pos(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&) */

basic_string *
std::
_Rb_tree<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>,std::_Select1st<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>,std::less<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>,Aws::Crt::StlAllocator<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>>
::_M_get_insert_unique_pos(basic_string *param_1)

{
  basic_string *pbVar1;
  int iVar2;
  _Rb_tree<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>,std::_Select1st<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>,std::less<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>,Aws::Crt::StlAllocator<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>>
  *in_r1;
  basic_string *in_r2;
  _Rb_tree_node_base *local_28;
  _Rb_tree_node_base *local_24;
  _Rb_tree_node *local_20;
  undefined4 local_1c;
  _Rb_tree_node_base *local_18;
  char local_11;

  local_20 = (_Rb_tree_node *)_M_begin(in_r1);
  local_24 = (_Rb_tree_node_base *)_M_end(in_r1);
  local_11 = '\x01';
  while (local_20 != (_Rb_tree_node *)0x0) {
    local_24 = (_Rb_tree_node_base *)local_20;
    pbVar1 = (basic_string *)_S_key(local_20);
    local_11 = less<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
               ::operator()((less<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
                             *)(in_r1 + 4),in_r2,pbVar1);
    if (local_11 == '\0') {
      local_20 = (_Rb_tree_node *)_S_right((_Rb_tree_node_base *)local_20);
    }
    else {
      local_20 = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)local_20);
    }
  }
  _Rb_tree_iterator<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>
  ::_Rb_tree_iterator((_Rb_tree_iterator<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>
                       *)&local_28,local_24);
  if (local_11 != '\0') {
    local_1c = begin(in_r1);
    iVar2 = std::operator==((_Rb_tree_iterator *)&local_28,(_Rb_tree_iterator *)&local_1c);
    if (iVar2 != 0) {
      pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
      pair<std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>*&,std::_Rb_tree_node_base*&,true>
                ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)param_1,&local_20,
                 &local_24);
      return param_1;
    }
    _Rb_tree_iterator<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>
    ::operator--((_Rb_tree_iterator<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>
                  *)&local_28);
  }
  pbVar1 = (basic_string *)_S_key(local_28);
  iVar2 = less<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
          ::operator()((less<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
                        *)(in_r1 + 4),pbVar1,in_r2);
  if (iVar2 == 0) {
    local_18 = (_Rb_tree_node_base *)0x0;
    pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::pair<std::_Rb_tree_node_base*&,true>
              ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)param_1,&local_28,
               &local_18);
  }
  else {
    pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
    pair<std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>*&,std::_Rb_tree_node_base*&,true>
              ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)param_1,&local_20,
               &local_24);
  }
  return param_1;
}
