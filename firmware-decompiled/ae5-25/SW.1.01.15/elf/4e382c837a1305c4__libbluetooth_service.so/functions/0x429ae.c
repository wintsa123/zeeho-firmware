// 功能：实现 _M_copy<std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vec…：查询、读取或获取所需数据；调用 std::allocator<unsigned char> > const, unsigned int> > >::_Alloc_node>、std::allocator<unsigned_char>>const,unsigned_int>>>::_Alloc_node>、FU…
// 名称：_M_copy<std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_Alloc_node>
// 地址：0x429ae
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   unsigned int> >* std::_Rb_tree<std::vector<unsigned char, std::allocator<unsigned char> >,
   std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const, unsigned int>,
   std::_Select1st<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   unsigned int> >, std::less<std::vector<unsigned char, std::allocator<unsigned char> > >,
   std::allocator<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   unsigned int> > >::_M_copy<std::_Rb_tree<std::vector<unsigned char, std::allocator<unsigned char>
   >, std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const, unsigned int>,
   std::_Select1st<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   unsigned int> >, std::less<std::vector<unsigned char, std::allocator<unsigned char> > >,
   std::allocator<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   unsigned int> > >::_Alloc_node>(std::_Rb_tree_node<std::pair<std::vector<unsigned char,
   std::allocator<unsigned char> > const, unsigned int> > const*, std::_Rb_tree_node_base*,
   std::_Rb_tree<std::vector<unsigned char, std::allocator<unsigned char> >,
   std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const, unsigned int>,
   std::_Select1st<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   unsigned int> >, std::less<std::vector<unsigned char, std::allocator<unsigned char> > >,
   std::allocator<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   unsigned int> > >::_Alloc_node&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
::
_M_copy<std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_Alloc_node>
          (_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
           *this,_Rb_tree_node *param_1,_Rb_tree_node_base *param_2,_Alloc_node *param_3)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;

  p_Var1 = (_Rb_tree_node_base *)FUN_0004296e(param_1);
  *(_Rb_tree_node_base **)(p_Var1 + 4) = param_2;
  if (*(_Rb_tree_node **)(param_1 + 0xc) != (_Rb_tree_node *)0x0) {
    p_Var2 = _M_copy<std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_Alloc_node>
                       (this,*(_Rb_tree_node **)(param_1 + 0xc),p_Var1,param_3);
    *(_Rb_tree_node **)(p_Var1 + 0xc) = p_Var2;
  }
  p_Var5 = p_Var1;
  for (iVar4 = *(int *)(param_1 + 8); iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
    p_Var3 = (_Rb_tree_node_base *)FUN_0004296e(iVar4);
    *(_Rb_tree_node_base **)(p_Var5 + 8) = p_Var3;
    *(_Rb_tree_node_base **)(p_Var3 + 4) = p_Var5;
    if (*(_Rb_tree_node **)(iVar4 + 0xc) != (_Rb_tree_node *)0x0) {
      p_Var2 = _M_copy<std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_Alloc_node>
                         (this,*(_Rb_tree_node **)(iVar4 + 0xc),p_Var3,param_3);
      *(_Rb_tree_node **)(p_Var3 + 0xc) = p_Var2;
    }
    p_Var5 = p_Var3;
  }
  return (_Rb_tree_node *)p_Var1;
}
