// 功能：功能未能确认；可见对 _Rb_tree_rebalance_for_erase、Value 的调用。
// 名称：_M_erase_aux
// 地址：0x17c3c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<Json::Value::CZString, std::pair<Json::Value::CZString const, Json::Value>,
   std::_Select1st<std::pair<Json::Value::CZString const, Json::Value> >,
   std::less<Json::Value::CZString>, std::allocator<std::pair<Json::Value::CZString const,
   Json::Value> > >::_M_erase_aux(std::_Rb_tree_const_iterator<std::pair<Json::Value::CZString
   const, Json::Value> >) */

void __thiscall
std::
_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
::_M_erase_aux(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
               *this,_Rb_tree_node_base *param_2)

{
  void *pvVar1;

  pvVar1 = (void *)_Rb_tree_rebalance_for_erase(param_2,(_Rb_tree_node_base *)(this + 4));
  Json::Value::~Value((Value *)((int)pvVar1 + 0x18));
  Json::Value::CZString::~CZString((CZString *)((int)pvVar1 + 0x10));
  operator_delete(pvVar1);
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + -1;
  return;
}
