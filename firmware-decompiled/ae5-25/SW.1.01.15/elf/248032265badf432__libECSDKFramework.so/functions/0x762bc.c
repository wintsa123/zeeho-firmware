// 功能：Value：移除 Member。
// 名称：removeMember
// 地址：0x762bc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::removeMember(char const*) */

void __thiscall Json::Value::removeMember(Value *this,char *param_1)

{
  int iVar1;
  size_t sVar2;
  undefined1 *local_f0 [2];
  undefined1 auStack_e8 [16];
  CZString aCStack_d8 [200];

  iVar1 = type(this);
  if ((iVar1 == 0) || (iVar1 = type(this), iVar1 == 7)) {
    iVar1 = type(this);
    if (iVar1 == 0) {
      return;
    }
    sVar2 = strlen(param_1);
    CZString::CZString(aCStack_d8,param_1,sVar2,0);
    std::
    _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
    ::erase(*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
              **)this,aCStack_d8);
    CZString::~CZString(aCStack_d8);
    return;
  }
  std::__cxx11::ostringstream::ostringstream((ostringstream *)aCStack_d8,0x10);
  std::operator<<((ostream *)aCStack_d8,"in Json::Value::removeMember(): requires objectValue");
  std::__cxx11::stringbuf::str();
  throwLogicError((string *)local_f0);
  if (local_f0[0] != auStack_e8) {
    operator_delete(local_f0[0]);
  }
  std::__cxx11::ostringstream::~ostringstream((ostringstream *)aCStack_d8);
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
