// 功能：ValueIteratorBase::decrement：调用 std::_Rb_tree_decrement 将迭代器退回红黑树中的前一个节点。
// 名称：decrement
// 地址：0x73584
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::ValueIteratorBase::decrement() */

void __thiscall Json::ValueIteratorBase::decrement(ValueIteratorBase *this)

{
  undefined4 uVar1;

  uVar1 = std::_Rb_tree_decrement(*(_Rb_tree_node_base **)this);
  *(undefined4 *)this = uVar1;
  return;
}
