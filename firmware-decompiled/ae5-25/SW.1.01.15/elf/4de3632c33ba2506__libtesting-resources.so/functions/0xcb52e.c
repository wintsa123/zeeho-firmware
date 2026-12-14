// 功能：为 list<pair<char,const char*>> 分配结点并在结点值区构造 pair<char,const char*>。
// 名称：_M_create_node<std::pair<char,char_const*>>
// 地址：0xcb52e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_List_node<std::pair<char, char const*> >* std::__cxx11::list<std::pair<char, char const*>,
   std::allocator<std::pair<char, char const*> > >::_M_create_node<std::pair<char, char const*>
   >(std::pair<char, char const*>&&) */

_List_node * __thiscall
std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::
_M_create_node<std::pair<char,char_const*>>
          (list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *this,
          pair *param_1)

{
  _List_node *p_Var1;
  pair *ppVar2;
  pair *ppVar3;
  __allocated_ptr<std::allocator<std::_List_node<std::pair<char,char_const*>>>> a_Stack_20 [8];
  allocator *local_18;
  _List_node *local_14;

  local_14 = (_List_node *)
             _List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::
             _M_get_node((_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>
                          *)this);
  local_18 = (allocator *)
             _List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::
             _M_get_Node_allocator
                       ((_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>
                         *)this);
  __allocated_ptr<std::allocator<std::_List_node<std::pair<char,char_const*>>>>::__allocated_ptr
            (a_Stack_20,local_18,local_14);
  ppVar2 = (pair *)_List_node<std::pair<char,char_const*>>::_M_valptr
                             ((_List_node<std::pair<char,char_const*>> *)local_14);
  ppVar3 = forward<std::pair<char,char_const*>>((type *)param_1);
  allocator_traits<std::allocator<std::_List_node<std::pair<char,char_const*>>>>::
  construct<std::pair<char,char_const*>,std::pair<char,char_const*>>(local_18,ppVar2,ppVar3);
  __allocated_ptr<std::allocator<std::_List_node<std::pair<char,char_const*>>>>::operator=
            (a_Stack_20,(_func_decltype_nullptr *)0x0);
  p_Var1 = local_14;
  __allocated_ptr<std::allocator<std::_List_node<std::pair<char,char_const*>>>>::~__allocated_ptr
            (a_Stack_20);
  return p_Var1;
}
