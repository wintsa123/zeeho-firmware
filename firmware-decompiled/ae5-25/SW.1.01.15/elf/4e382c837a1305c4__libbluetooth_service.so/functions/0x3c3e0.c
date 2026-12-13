// 功能：功能未能确认；可见对 _M_erase 的调用。
// 名称：_M_erase
// 地址：0x3c3e0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::vector<unsigned char, std::allocator<unsigned char> >,
   std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const, unsigned int>,
   std::_Select1st<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   unsigned int> >, std::less<std::vector<unsigned char, std::allocator<unsigned char> > >,
   std::allocator<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   unsigned int> > >::_M_erase(std::_Rb_tree_node<std::pair<std::vector<unsigned char,
   std::allocator<unsigned char> > const, unsigned int> >*) */

void __thiscall
std::
_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
::_M_erase(_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;

  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    if (*(void **)(param_1 + 0x10) != (void *)0x0) {
      operator_delete(*(void **)(param_1 + 0x10));
    }
    operator_delete(param_1);
    param_1 = p_Var1;
  }
  return;
}
