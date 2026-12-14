// 功能：实现 computeDistance：处理相关业务逻辑；调用 Json::ValueIteratorBase::computeDistance、std::_Rb_tree_increment，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：computeDistance
// 地址：0x178db0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::ValueIteratorBase::computeDistance(Json::ValueIteratorBase const&) const */

int __thiscall
Json::ValueIteratorBase::computeDistance(ValueIteratorBase *this,ValueIteratorBase *param_1)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;

  if ((this[4] == (ValueIteratorBase)0x0) || (iVar2 = 0, param_1[4] == (ValueIteratorBase)0x0)) {
    p_Var1 = *(_Rb_tree_node_base **)this;
    iVar2 = 0;
    p_Var3 = *(_Rb_tree_node_base **)param_1;
    while (p_Var1 != p_Var3) {
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1);
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}
