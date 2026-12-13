// 功能：功能未能确认；可见对 type、std::_Rb_tree_decrement 的调用。
// 名称：size
// 地址：0x743dc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::size() const */

int __thiscall Json::Value::size(Value *this)

{
  int iVar1;

  iVar1 = type(this);
  if (iVar1 == 6) {
    iVar1 = 0;
    if (*(int *)(*(int *)this + 0x14) != 0) {
      iVar1 = std::_Rb_tree_decrement((_Rb_tree_node_base *)(*(int *)this + 4));
      iVar1 = CZString::index((CZString *)(iVar1 + 0x10));
      return iVar1 + 1;
    }
  }
  else {
    if (iVar1 != 7) {
      return 0;
    }
    iVar1 = *(int *)(*(int *)this + 0x14);
  }
  return iVar1;
}
