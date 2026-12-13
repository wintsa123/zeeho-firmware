// 功能：构造 _Rb_tree 对象。
// 名称：_Rb_tree
// 地址：0x42a1e
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::vector<unsigned char, std::allocator<unsigned char> >,
   std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const, unsigned int>,
   std::_Select1st<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   unsigned int> >, std::less<std::vector<unsigned char, std::allocator<unsigned char> > >,
   std::allocator<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   unsigned int> > >::_Rb_tree(std::_Rb_tree<std::vector<unsigned char, std::allocator<unsigned
   char> >, std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const, unsigned
   int>, std::_Select1st<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   unsigned int> >, std::less<std::vector<unsigned char, std::allocator<unsigned char> > >,
   std::allocator<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   unsigned int> > > const&) */

_Rb_tree *
std::
_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
::_Rb_tree(_Rb_tree *param_1)

{
  _Rb_tree_node *p_Var1;
  int in_r1;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node *p_Var4;
  undefined4 uVar5;
  _Rb_tree *local_14 [2];

  p_Var3 = (_Rb_tree_node_base *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(_Rb_tree_node_base **)(param_1 + 0xc) = p_Var3;
  *(_Rb_tree_node_base **)(param_1 + 0x10) = p_Var3;
  p_Var2 = *(_Rb_tree_node **)(in_r1 + 8);
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (p_Var2 != (_Rb_tree_node *)0x0) {
    local_14[0] = param_1;
    p_Var1 = _M_copy<std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_Alloc_node>
                       ((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
                         *)param_1,p_Var2,p_Var3,(_Alloc_node *)local_14);
    p_Var2 = p_Var1;
    do {
      p_Var4 = p_Var2;
      p_Var2 = *(_Rb_tree_node **)(p_Var4 + 8);
    } while (p_Var2 != (_Rb_tree_node *)0x0);
    *(_Rb_tree_node **)(param_1 + 0xc) = p_Var4;
    p_Var2 = p_Var1;
    do {
      p_Var4 = p_Var2;
      p_Var2 = *(_Rb_tree_node **)(p_Var4 + 0xc);
    } while (p_Var2 != (_Rb_tree_node *)0x0);
    uVar5 = *(undefined4 *)(in_r1 + 0x14);
    *(_Rb_tree_node **)(param_1 + 0x10) = p_Var4;
    *(_Rb_tree_node **)(param_1 + 8) = p_Var1;
    *(undefined4 *)(param_1 + 0x14) = uVar5;
  }
  return param_1;
}
