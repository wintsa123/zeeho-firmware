// 功能：实现 clear：清理、释放相关资源或注销对象；调用 Json::Value::clear、std::__cxx11::ostringstream::ostringstream、std::__cxx11::stringbuf::str、throwLogicError、operator_delete，使用字符串 "in Json::Value::clear(): requires complex val…"，根据条件分支处理，读写参数对象字段。
// 名称：clear
// 地址：0x17acf4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::clear() */

void __thiscall Json::Value::clear(Value *this)

{
  uint uVar1;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *this_00;
  undefined1 *local_f0 [2];
  undefined1 auStack_e8 [16];
  ostream aoStack_d8 [204];

  uVar1 = (byte)this[8] - 6;
  if ((byte)this[8] != 0 && 1 < (uVar1 & 0xff)) {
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
  if (uVar1 < 2) {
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
