// 功能：Value：按下标访问元素。
// 名称：operator[]
// 地址：0x17ad6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::operator[](unsigned int) const */

int __thiscall Json::Value::operator[](Value *this,uint param_1)

{
  Value VVar1;
  int iVar2;
  undefined1 *local_f0 [2];
  undefined1 auStack_e8 [16];
  CZString aCStack_d8 [204];

  VVar1 = this[8];
  if (VVar1 != (Value)0x0 && VVar1 != (Value)0x6) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aCStack_d8,0x10);
    std::operator<<((ostream *)aCStack_d8,
                    "in Json::Value::operator[](ArrayIndex)const: requires arrayValue");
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
    iVar2 = nullSingleton();
    return iVar2;
  }
  CZString::CZString(aCStack_d8,param_1);
  iVar2 = std::
          _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          ::find(*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                   **)this,aCStack_d8);
  if (iVar2 == *(int *)this + 4) {
    iVar2 = nullSingleton();
  }
  else {
    iVar2 = iVar2 + 0x18;
  }
  CZString::~CZString(aCStack_d8);
  return iVar2;
}
