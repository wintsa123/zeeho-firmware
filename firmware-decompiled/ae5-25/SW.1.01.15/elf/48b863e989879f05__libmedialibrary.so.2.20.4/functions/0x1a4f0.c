// 功能：功能未能确认；可见对 _M_erase 的调用。
// 名称：_M_erase
// 地址：0x1a4f0
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<unsigned int, std::pair<unsigned int const, media_library::MediaItemImpl*>,
   std::_Select1st<std::pair<unsigned int const, media_library::MediaItemImpl*> >,
   std::less<unsigned int>, std::allocator<std::pair<unsigned int const,
   media_library::MediaItemImpl*> > >::_M_erase(std::_Rb_tree_node<std::pair<unsigned int const,
   media_library::MediaItemImpl*> >*) */

void __thiscall
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,media_library::MediaItemImpl*>,std::_Select1st<std::pair<unsigned_int_const,media_library::MediaItemImpl*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,media_library::MediaItemImpl*>>>
::_M_erase(_Rb_tree<unsigned_int,std::pair<unsigned_int_const,media_library::MediaItemImpl*>,std::_Select1st<std::pair<unsigned_int_const,media_library::MediaItemImpl*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,media_library::MediaItemImpl*>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;

  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    operator_delete(param_1);
    param_1 = p_Var1;
  }
  return;
}
