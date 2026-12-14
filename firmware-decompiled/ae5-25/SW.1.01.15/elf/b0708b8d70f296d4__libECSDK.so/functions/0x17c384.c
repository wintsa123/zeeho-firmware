// 功能：实现 _M_insert_node：设置、写入或发送数据；调用 _Rb_tree_insert_and_rebalance，根据条件分支处理，读写参数对象字段。
// 名称：_M_insert_node
// 地址：0x17c384
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<Json::Value::CZString, std::pair<Json::Value::CZString const, Json::Value>,
   std::_Select1st<std::pair<Json::Value::CZString const, Json::Value> >,
   std::less<Json::Value::CZString>, std::allocator<std::pair<Json::Value::CZString const,
   Json::Value> > >::_M_insert_node(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*,
   std::_Rb_tree_node<std::pair<Json::Value::CZString const, Json::Value> >*) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
::_M_insert_node(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                 *this,_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,
                _Rb_tree_node *param_3)

{
  undefined1 uVar1;

  if ((param_1 == (_Rb_tree_node_base *)0x0) && (param_2 != (_Rb_tree_node_base *)(this + 4))) {
    uVar1 = Json::Value::CZString::operator<
                      ((CZString *)(param_3 + 0x10),(CZString *)(param_2 + 0x10));
  }
  else {
    uVar1 = true;
  }
  _Rb_tree_insert_and_rebalance
            ((bool)uVar1,(_Rb_tree_node_base *)param_3,param_2,(_Rb_tree_node_base *)(this + 4));
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  return param_3;
}
