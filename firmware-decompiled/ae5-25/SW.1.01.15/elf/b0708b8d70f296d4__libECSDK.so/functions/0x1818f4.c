// 功能：实现 _M_insert_node：设置、写入或发送数据；调用 _Rb_tree_insert_and_rebalance，根据条件分支处理，读写参数对象字段。
// 名称：_M_insert_node
// 地址：0x1818f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<char, std::pair<char const, int>, std::_Select1st<std::pair<char const, int> >,
   std::less<char>, std::allocator<std::pair<char const, int> >
   >::_M_insert_node(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*,
   std::_Rb_tree_node<std::pair<char const, int> >*) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>
::_M_insert_node(_Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>
                 *this,_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,
                _Rb_tree_node *param_3)

{
  bool bVar1;

  if ((param_1 == (_Rb_tree_node_base *)0x0) && (param_2 != (_Rb_tree_node_base *)(this + 4))) {
    bVar1 = (byte)*(_Rb_tree_node_base *)(param_3 + 0x10) < (byte)param_2[0x10];
  }
  else {
    bVar1 = true;
  }
  _Rb_tree_insert_and_rebalance
            (bVar1,(_Rb_tree_node_base *)param_3,param_2,(_Rb_tree_node_base *)(this + 4));
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  return param_3;
}
