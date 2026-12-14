// 功能：实现 increment：处理相关业务逻辑；调用 Json::ValueIteratorBase::increment、std::_Rb_tree_increment，返回处理结果。
// 名称：increment
// 地址：0x178d90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::ValueIteratorBase::increment() */

void __thiscall Json::ValueIteratorBase::increment(ValueIteratorBase *this)

{
  undefined4 uVar1;

  uVar1 = std::_Rb_tree_increment(*(_Rb_tree_node_base **)this);
  *(undefined4 *)this = uVar1;
  return;
}
