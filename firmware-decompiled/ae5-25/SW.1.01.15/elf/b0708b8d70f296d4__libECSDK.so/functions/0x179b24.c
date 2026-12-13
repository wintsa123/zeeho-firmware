// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、CZString::index 的调用。
// 名称：size
// 地址：0x179b24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::size() const */

int __thiscall Json::Value::size(Value *this)

{
  int iVar1;

  switch(this[8]) {
  case (Value)0x0:
  case (Value)0x1:
  case (Value)0x2:
  case (Value)0x3:
  case (Value)0x4:
  case (Value)0x5:
    return 0;
  case (Value)0x6:
    iVar1 = 0;
    if (*(int *)(*(int *)this + 0x14) != 0) {
      iVar1 = std::_Rb_tree_decrement((_Rb_tree_node_base *)(*(int *)this + 4));
      iVar1 = CZString::index((CZString *)(iVar1 + 0x10));
      return iVar1 + 1;
    }
    break;
  case (Value)0x7:
    iVar1 = *(int *)(*(int *)this + 0x14);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    __assert_fail("false","src/json_value.cpp",0x3a3,"Json::ArrayIndex Json::Value::size() const");
  }
  return iVar1;
}
