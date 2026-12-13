// 功能：功能未能确认；可见对 std::__cxx11::ostringstream::ostringstream、std::__cxx11::stringbuf::str 的调用。
// 名称：find
// 地址：0x17ae58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::find(char const*, char const*) const */

int __thiscall Json::Value::find(Value *this,char *param_1,char *param_2)

{
  Value VVar1;
  int iVar2;
  undefined1 *local_f0 [2];
  undefined1 auStack_e8 [16];
  CZString aCStack_d8 [200];

  VVar1 = this[8];
  if (VVar1 != (Value)0x0 && VVar1 != (Value)0x7) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aCStack_d8,0x10);
    std::operator<<((ostream *)aCStack_d8,
                    "in Json::Value::find(key, end, found): requires objectValue or nullValue");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_f0);
    if (local_f0[0] != auStack_e8) {
      operator_delete(local_f0[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aCStack_d8);
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  if (VVar1 == (Value)0x0) {
    return 0;
  }
  CZString::CZString(aCStack_d8,param_1,(int)param_2 - (int)param_1);
  iVar2 = std::
          _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          ::find(*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                   **)this,aCStack_d8);
  if (iVar2 == *(int *)this + 4) {
    iVar2 = 0;
  }
  else {
    iVar2 = iVar2 + 0x18;
  }
  CZString::~CZString(aCStack_d8);
  return iVar2;
}
