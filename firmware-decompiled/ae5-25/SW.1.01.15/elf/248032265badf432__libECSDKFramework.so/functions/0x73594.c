// 功能：ValueIteratorBase::computeDistance：检查两个迭代器的空标志后，从一侧节点沿 std::_Rb_tree_increment 逐个前进计数直到与另一节点相等，返回节点距离。
// 名称：computeDistance
// 地址：0x73594
// 组件：libECSDKFramework.so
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
