// 功能：Value：移除 索引。
// 名称：removeIndex
// 地址：0x17bc54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::removeIndex(unsigned int, Json::Value*) */

undefined4 __thiscall Json::Value::removeIndex(Value *this,uint param_1,Value *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  Value *pVVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_58 [4];
  CZString *local_54;
  CZString aCStack_50 [8];
  CZString aCStack_48 [8];
  Value aVStack_40 [28];

  if (this[8] != (Value)0x6) {
    return 0;
  }
  CZString::CZString(aCStack_50,param_1);
  iVar1 = std::
          _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          ::find(*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                   **)this,aCStack_50);
  if (iVar1 == *(int *)this + 4) {
    uVar7 = 0;
  }
  else {
    Value(aVStack_40,(Value *)(iVar1 + 0x18));
    operator=(param_2,aVStack_40);
    ~Value(aVStack_40);
    iVar1 = size(this);
    uVar6 = iVar1 - 1;
    if (param_1 < uVar6) {
      do {
        CZString::CZString(aCStack_48,param_1);
        iVar8 = *(int *)this;
        iVar9 = iVar8 + 4;
        iVar1 = *(int *)(iVar8 + 8);
        iVar3 = iVar9;
        if (*(int *)(iVar8 + 8) == 0) {
LAB_0017bd0a:
          local_54 = aCStack_48;
          iVar3 = std::
                  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                  ::
                  _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<Json::Value::CZString_const&>,std::tuple<>>
                            (iVar8,iVar3,&DAT_002c8e88,&local_54,auStack_58);
        }
        else {
          do {
            iVar2 = CZString::operator<((CZString *)(iVar1 + 0x10),aCStack_48);
            if (iVar2 == 0) {
              iVar2 = *(int *)(iVar1 + 8);
              iVar3 = iVar1;
            }
            else {
              iVar2 = *(int *)(iVar1 + 0xc);
            }
            iVar1 = iVar2;
          } while (iVar2 != 0);
          if ((iVar9 == iVar3) ||
             (iVar1 = CZString::operator<(aCStack_48,(CZString *)(iVar3 + 0x10)), iVar1 != 0))
          goto LAB_0017bd0a;
        }
        param_1 = param_1 + 1;
        pVVar4 = (Value *)operator[](this,param_1);
        Value(aVStack_40,pVVar4);
        operator=((Value *)(iVar3 + 0x18),aVStack_40);
        ~Value(aVStack_40);
        CZString::~CZString(aCStack_48);
      } while (param_1 < uVar6);
    }
    CZString::CZString((CZString *)aVStack_40,uVar6);
    uVar5 = std::
            _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
            ::find(*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                     **)this,(CZString *)aVStack_40);
    uVar7 = 1;
    std::
    _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
    ::_M_erase_aux(*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                     **)this,uVar5);
    CZString::~CZString((CZString *)aVStack_40);
  }
  CZString::~CZString(aCStack_50);
  return uVar7;
}
