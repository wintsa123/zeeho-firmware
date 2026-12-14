// 功能：std::_Rb_tree<int,char>::_M_insert_node：按节点键与插入位置比较确定左右方向，调用 _Rb_tree_insert_and_rebalance 重平衡并递增节点计数。
// 名称：_M_insert_node
// 地址：0x33ba4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, char>, std::_Select1st<std::pair<int const, char> >,
   std::less<int>, std::allocator<std::pair<int const, char> >
   >::_M_insert_node(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*,
   std::_Rb_tree_node<std::pair<int const, char> >*) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<int,std::pair<int_const,char>,std::_Select1st<std::pair<int_const,char>>,std::less<int>,std::allocator<std::pair<int_const,char>>>
::_M_insert_node(_Rb_tree<int,std::pair<int_const,char>,std::_Select1st<std::pair<int_const,char>>,std::less<int>,std::allocator<std::pair<int_const,char>>>
                 *this,_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,
                _Rb_tree_node *param_3)

{
  bool bVar1;

  if ((param_1 == (_Rb_tree_node_base *)0x0) && (param_2 != (_Rb_tree_node_base *)(this + 4))) {
    if (*(int *)(param_3 + 0x10) < *(int *)(param_2 + 0x10)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  else {
    bVar1 = true;
  }
  std::_Rb_tree_insert_and_rebalance
            (bVar1,(_Rb_tree_node_base *)param_3,param_2,(_Rb_tree_node_base *)(this + 4));
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  return param_3;
}
