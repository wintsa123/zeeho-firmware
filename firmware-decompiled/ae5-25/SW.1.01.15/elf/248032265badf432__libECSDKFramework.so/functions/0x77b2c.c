// 功能：std::_Rb_tree<CZString,pair<CZString const,Value>,...>::_M_emplace_hint_unique(piecewise_construct_t, tuple<CZString const&>, tuple<>)：就地构造新索引键节点并用 Value 默认构造值，维护红黑树平衡。
// 名称：_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<Json::Value::CZString_const&>,std::tuple<>>
// 地址：0x77b2c
// 组件：libECSDKFramework.so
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
          (int param_1,_Rb_tree_node_base *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  CZString *this;
  CZString *this_00;
  _Rb_tree_node_base *p_Var6;

  p_Var2 = operator_new(0x30);
  this = (CZString *)(p_Var2 + 0x10);
  Json::Value::CZString::CZString(this,(CZString *)*param_4);
  Json::Value::Value((Value *)(p_Var2 + 0x18),0);
  p_Var6 = (_Rb_tree_node_base *)(param_1 + 4);
  if (p_Var6 == param_2) {
    if ((*(int *)(param_1 + 0x14) == 0) ||
       (iVar3 = Json::Value::CZString::operator<((CZString *)(*(int *)(param_1 + 0x10) + 0x10),this)
       , iVar3 == 0)) {
      p_Var4 = *(_Rb_tree_node_base **)(param_1 + 8);
      if (*(_Rb_tree_node_base **)(param_1 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_00077bfe:
        p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0xc);
        if (p_Var4 != param_2) {
          p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
          this_00 = (CZString *)(p_Var5 + 0x10);
          p_Var4 = param_2;
          goto LAB_00077c14;
        }
      }
      else {
        while( true ) {
          this_00 = (CZString *)(p_Var4 + 0x10);
          iVar3 = Json::Value::CZString::operator<(this,this_00);
          if (iVar3 == 0) {
            p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
          }
          else {
            p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 8);
          }
          if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
          p_Var4 = p_Var5;
        }
LAB_00077bfa:
        param_2 = p_Var4;
        if (iVar3 != 0) goto LAB_00077bfe;
        p_Var5 = p_Var4;
LAB_00077c14:
        param_2 = p_Var5;
        iVar3 = Json::Value::CZString::operator<(this_00,this);
        if (iVar3 == 0) goto LAB_00077c1e;
      }
      p_Var5 = (_Rb_tree_node_base *)0x0;
    }
    else {
      p_Var4 = *(_Rb_tree_node_base **)(param_1 + 0x10);
      p_Var5 = (_Rb_tree_node_base *)0x0;
    }
LAB_00077b96:
    param_2 = p_Var5;
    if (p_Var4 == (_Rb_tree_node_base *)0x0) {
LAB_00077c1e:
      Json::Value::~Value((Value *)(p_Var2 + 0x18));
      Json::Value::CZString::~CZString(this);
      operator_delete(p_Var2);
      return param_2;
    }
LAB_00077b9c:
    param_2 = p_Var4;
    uVar1 = true;
    if (p_Var6 == param_2 || p_Var5 != (_Rb_tree_node_base *)0x0) goto LAB_00077bb0;
  }
  else {
    iVar3 = Json::Value::CZString::operator<(this,(CZString *)(param_2 + 0x10));
    if (iVar3 != 0) {
      if (*(_Rb_tree_node_base **)(param_1 + 0xc) == param_2) {
LAB_00077b94:
        p_Var5 = param_2;
        p_Var4 = param_2;
        goto LAB_00077b96;
      }
      p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
      iVar3 = Json::Value::CZString::operator<((CZString *)(p_Var4 + 0x10),this);
      if (iVar3 == 0) {
        p_Var4 = *(_Rb_tree_node_base **)(param_1 + 8);
        if (*(_Rb_tree_node_base **)(param_1 + 8) != (_Rb_tree_node_base *)0x0) {
          while( true ) {
            this_00 = (CZString *)(p_Var4 + 0x10);
            iVar3 = Json::Value::CZString::operator<(this,this_00);
            if (iVar3 == 0) {
              p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
            }
            else {
              p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 8);
            }
            if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
            p_Var4 = p_Var5;
          }
          goto LAB_00077bfa;
        }
LAB_00077cd4:
        param_2 = p_Var6;
        goto LAB_00077bfe;
      }
      if (*(int *)(p_Var4 + 0xc) != 0) goto LAB_00077b94;
      p_Var5 = (_Rb_tree_node_base *)0x0;
      goto LAB_00077b9c;
    }
    iVar3 = Json::Value::CZString::operator<((CZString *)(param_2 + 0x10),this);
    if (iVar3 == 0) goto LAB_00077c1e;
    if (*(_Rb_tree_node_base **)(param_1 + 0x10) != param_2) {
      p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
      iVar3 = Json::Value::CZString::operator<(this,(CZString *)(p_Var5 + 0x10));
      if (iVar3 == 0) {
        p_Var4 = *(_Rb_tree_node_base **)(param_1 + 8);
        if (*(_Rb_tree_node_base **)(param_1 + 8) == (_Rb_tree_node_base *)0x0) goto LAB_00077cd4;
        while( true ) {
          this_00 = (CZString *)(p_Var4 + 0x10);
          iVar3 = Json::Value::CZString::operator<(this,this_00);
          if (iVar3 == 0) {
            p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
          }
          else {
            p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 8);
          }
          if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
          p_Var4 = p_Var5;
        }
        goto LAB_00077bfa;
      }
      p_Var4 = p_Var5;
      if (*(int *)(param_2 + 0xc) != 0) goto LAB_00077b96;
    }
    if (param_2 == (_Rb_tree_node_base *)0x0) goto LAB_00077c1e;
  }
  uVar1 = Json::Value::CZString::operator<(this,(CZString *)(param_2 + 0x10));
LAB_00077bb0:
  std::_Rb_tree_insert_and_rebalance((bool)uVar1,p_Var2,param_2,p_Var6);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return p_Var2;
}
