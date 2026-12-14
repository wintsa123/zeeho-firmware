// 功能：Json::Value::clear：仅允许数组/对象，释放全部红黑树节点并重置负载；null 保持不变，其他类型抛 LogicError "requires complex value"。
// 名称：clear
// 地址：0x75efc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::clear() */

void __thiscall Json::Value::clear(Value *this)

{
  int iVar1;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *this_00;
  undefined1 *local_f0 [2];
  undefined1 auStack_e8 [16];
  ostream aoStack_d8 [204];

  iVar1 = type(this);
  if (((iVar1 != 0) && (iVar1 = type(this), iVar1 != 6)) && (iVar1 = type(this), iVar1 != 7)) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
    std::operator<<(aoStack_d8,"in Json::Value::clear(): requires complex value");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_f0);
    if (local_f0[0] != auStack_e8) {
      operator_delete(local_f0[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_d8);
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  iVar1 = type(this);
  if (iVar1 - 6U < 2) {
    this_00 = *(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                **)this;
    std::
    _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
    ::_M_erase(this_00,*(_Rb_tree_node **)(this_00 + 8));
    *(undefined4 *)(this_00 + 8) = 0;
    *(undefined4 *)(this_00 + 0x14) = 0;
    *(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
      **)(this_00 + 0xc) = this_00 + 4;
    *(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
      **)(this_00 + 0x10) = this_00 + 4;
  }
  return;
}
