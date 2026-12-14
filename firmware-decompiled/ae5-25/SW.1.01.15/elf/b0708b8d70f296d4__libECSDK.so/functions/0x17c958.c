// 功能：实现 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<Json::Value::CZString_const&>…：处理相关业务逻辑；调用 std::tuple<Json::Value::CZString const&>, std::tuple<> >、std::tuple<Json::Value::CZString_const&>,std::tuple<>>、operator_new、Json::Value::CZStr…
// 名称：_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<Json::Value::CZString_const&>,std::tuple<>>
// 地址：0x17c958
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<Json::Value::CZString const, Json::Value> >
   std::_Rb_tree<Json::Value::CZString, std::pair<Json::Value::CZString const, Json::Value>,
   std::_Select1st<std::pair<Json::Value::CZString const, Json::Value> >,
   std::less<Json::Value::CZString>, std::allocator<std::pair<Json::Value::CZString const,
   Json::Value> > >::_M_emplace_hint_unique<std::piecewise_construct_t const&,
   std::tuple<Json::Value::CZString const&>, std::tuple<>
   >(std::_Rb_tree_const_iterator<std::pair<Json::Value::CZString const, Json::Value> >,
   std::piecewise_construct_t const&, std::tuple<Json::Value::CZString const&>&&, std::tuple<>&&) */

_Rb_tree_node_base *
std::
_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
::
_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<Json::Value::CZString_const&>,std::tuple<>>
          (_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
           *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node_base *p_Var2;
  CZString *this;
  _Rb_tree_node_base *local_20;
  _Rb_tree_node_base *p_Stack_1c;

  p_Var1 = operator_new(0x30);
  this = (CZString *)(p_Var1 + 0x10);
  Json::Value::CZString::CZString(this,(CZString *)*param_4);
  Json::Value::Value((Value *)(p_Var1 + 0x18),0);
  _M_get_insert_hint_unique_pos(&local_20,param_1,param_2,this);
  if (p_Stack_1c == (_Rb_tree_node_base *)0x0) {
    Json::Value::~Value((Value *)(p_Var1 + 0x18));
    Json::Value::CZString::~CZString(this);
    operator_delete(p_Var1);
    return local_20;
  }
  p_Var2 = (_Rb_tree_node_base *)_M_insert_node(param_1,local_20,p_Stack_1c,p_Var1);
  return p_Var2;
}
