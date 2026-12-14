// 功能：Json::Value::releasePayload：按类型释放动态负载——字符串 free，数组/对象递归 _M_erase 红黑树后 operator_delete，随后把类型复位为空。
// 名称：releasePayload
// 地址：0x75f88
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::releasePayload() */

void __thiscall Json::Value::releasePayload(Value *this)

{
  uint uVar1;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *this_00;

  uVar1 = type(this);
  if (uVar1 == 4) {
    if ((int)((uint)(byte)this[9] << 0x1f) < 0) {
      free(*(void **)this);
      return;
    }
  }
  else if (((3 < uVar1) && (uVar1 - 6 < 2)) &&
          (this_00 = *(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                       **)this,
          this_00 !=
          (_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
           *)0x0)) {
    std::
    _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
    ::_M_erase(this_00,*(_Rb_tree_node **)(this_00 + 8));
    operator_delete(this_00);
    return;
  }
  return;
}
