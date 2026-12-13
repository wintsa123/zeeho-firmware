// 功能：功能未能确认；可见对 std::_Rb_tree_decrement 的调用。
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
