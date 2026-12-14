// 功能：ValueIteratorBase::increment：沿 Json::Value 内部红黑树调用 std::_Rb_tree_increment 前进到下一个成员或数组元素节点。
// 名称：increment
// 地址：0x73574
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::ValueIteratorBase::increment() */

void __thiscall Json::ValueIteratorBase::increment(ValueIteratorBase *this)

{
  undefined4 uVar1;

  uVar1 = std::_Rb_tree_increment(*(_Rb_tree_node_base **)this);
  *(undefined4 *)this = uVar1;
  return;
}
