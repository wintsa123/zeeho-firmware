// 功能：实现 decrement：处理相关业务逻辑；调用 Json::ValueIteratorBase::decrement、std::_Rb_tree_decrement，返回处理结果。
// 名称：decrement
// 地址：0x178da0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::ValueIteratorBase::decrement() */

void __thiscall Json::ValueIteratorBase::decrement(ValueIteratorBase *this)

{
  undefined4 uVar1;

  uVar1 = std::_Rb_tree_decrement(*(_Rb_tree_node_base **)this);
  *(undefined4 *)this = uVar1;
  return;
}
