// 功能：实现 _M_copy<std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_Alloc_node>：初始化、分配或创建对象并建立所需关联；调用 std::_Identity<int>, std::less<int>, std::allocator<int> >::_Alloc_node>、std::_Identity<int>,std::less<int>,std::allocator<int>>::_A…
// 名称：_M_copy<std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_Alloc_node>
// 地址：0x12424
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<int>* std::_Rb_tree<int, int, std::_Identity<int>, std::less<int>,
   std::allocator<int> >::_M_copy<std::_Rb_tree<int, int, std::_Identity<int>, std::less<int>,
   std::allocator<int> >::_Alloc_node>(std::_Rb_tree_node<int> const*, std::_Rb_tree_node_base*,
   std::_Rb_tree<int, int, std::_Identity<int>, std::less<int>, std::allocator<int> >::_Alloc_node&)
    */

_Rb_tree_node * __thiscall
std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::
_M_copy<std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_Alloc_node>
          (_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *this,
          _Rb_tree_node *param_1,_Rb_tree_node_base *param_2,_Alloc_node *param_3)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node *p_Var3;
  undefined4 uVar4;
  undefined4 *puVar5;
  _Rb_tree_node_base *p_Var6;

  p_Var1 = operator_new(0x14);
  p_Var3 = *(_Rb_tree_node **)(param_1 + 0xc);
  *(undefined4 *)(p_Var1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  uVar4 = *(undefined4 *)param_1;
  *(_Rb_tree_node_base **)(p_Var1 + 4) = param_2;
  *(undefined4 *)p_Var1 = uVar4;
  *(undefined4 *)(p_Var1 + 8) = 0;
  *(undefined4 *)(p_Var1 + 0xc) = 0;
  if (p_Var3 != (_Rb_tree_node *)0x0) {
    p_Var3 = _M_copy<std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_Alloc_node>
                       (this,p_Var3,p_Var1,param_3);
    *(_Rb_tree_node **)(p_Var1 + 0xc) = p_Var3;
  }
  p_Var6 = p_Var1;
  for (puVar5 = *(undefined4 **)(param_1 + 8); puVar5 != (undefined4 *)0x0;
      puVar5 = (undefined4 *)puVar5[2]) {
    p_Var2 = operator_new(0x14);
    *(undefined4 *)(p_Var2 + 0x10) = puVar5[4];
    uVar4 = *puVar5;
    *(undefined4 *)(p_Var2 + 8) = 0;
    *(undefined4 *)(p_Var2 + 0xc) = 0;
    *(undefined4 *)p_Var2 = uVar4;
    *(_Rb_tree_node_base **)(p_Var6 + 8) = p_Var2;
    *(_Rb_tree_node_base **)(p_Var2 + 4) = p_Var6;
    if ((_Rb_tree_node *)puVar5[3] != (_Rb_tree_node *)0x0) {
      p_Var3 = _M_copy<std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_Alloc_node>
                         (this,(_Rb_tree_node *)puVar5[3],p_Var2,param_3);
      *(_Rb_tree_node **)(p_Var2 + 0xc) = p_Var3;
    }
    p_Var6 = p_Var2;
  }
  return (_Rb_tree_node *)p_Var1;
}
