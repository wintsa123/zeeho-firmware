// 功能：Value：移除 Member。
// 名称：removeMember
// 地址：0x17b6bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::removeMember(char const*, char const*, Json::Value*) */

bool __thiscall Json::Value::removeMember(Value *this,char *param_1,char *param_2,Value *param_3)

{
  int iVar1;
  bool bVar2;
  CZString aCStack_38 [8];
  Value aVStack_30 [24];

  if (this[8] != (Value)0x7) {
    return false;
  }
  CZString::CZString(aCStack_38,param_1,(int)param_2 - (int)param_1,0);
  iVar1 = std::
          _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          ::find(*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                   **)this,aCStack_38);
  bVar2 = iVar1 != *(int *)this + 4;
  if (bVar2) {
    Value(aVStack_30,(Value *)(iVar1 + 0x18));
    operator=(param_3,aVStack_30);
    ~Value(aVStack_30);
    std::
    _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
    ::_M_erase_aux(*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                     **)this,iVar1);
  }
  CZString::~CZString(aCStack_38);
  return bVar2;
}
