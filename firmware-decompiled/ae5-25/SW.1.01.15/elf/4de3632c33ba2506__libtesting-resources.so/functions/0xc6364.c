// 功能：list<pair<char,const char*>>::_M_insert：转发 pair 调用 _M_create_node，再 _List_node_base::_M_hook 挂入指定位置并增加 size。
// 名称：_M_insert<std::pair<char,char_const*>>
// 地址：0xc6364
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::list<std::pair<char, char const*>, std::allocator<std::pair<char, char const*>
   > >::_M_insert<std::pair<char, char const*> >(std::_List_iterator<std::pair<char, char const*> >,
   std::pair<char, char const*>&&) */

void __thiscall
std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::
_M_insert<std::pair<char,char_const*>>
          (list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *this,
          undefined4 param_2,type *param_3)

{
  pair *ppVar1;
  _List_node *p_Var2;

  ppVar1 = forward<std::pair<char,char_const*>>(param_3);
  p_Var2 = _M_create_node<std::pair<char,char_const*>>(this,ppVar1);
  std::__detail::_List_node_base::_M_hook((_List_node_base *)p_Var2);
  _List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::_M_inc_size
            ((_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *)
             this,1);
  return;
}
