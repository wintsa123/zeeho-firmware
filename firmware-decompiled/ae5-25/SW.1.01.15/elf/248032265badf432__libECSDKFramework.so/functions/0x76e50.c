// 功能：Value：按下标访问元素。
// 名称：operator[]
// 地址：0x76e50
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::operator[](unsigned int) */

int __thiscall Json::Value::operator[](Value *this,uint param_1)

{
  int iVar1;
  Value *pVVar2;
  int iVar3;
  int iVar4;
  Value *unaff_r8;
  CZString aCStack_100 [24];
  Value aVStack_e8 [8];
  Value aVStack_e0 [196];

  iVar1 = type(this);
  if ((iVar1 != 0) && (iVar1 = type(this), iVar1 != 6)) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aVStack_e8,0x10);
    std::operator<<((ostream *)aVStack_e8,
                    "in Json::Value::operator[](ArrayIndex): requires arrayValue");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)aCStack_100);
    ~Value(unaff_r8);
    CZString::~CZString((CZString *)aVStack_e8);
    CZString::~CZString(aCStack_100);
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  iVar1 = type(this);
  if (iVar1 == 0) {
    Value(aVStack_e8,6);
    operator=(this,aVStack_e8);
    ~Value(aVStack_e8);
  }
  CZString::CZString(aCStack_100,param_1);
  iVar1 = *(int *)(*(int *)this + 8);
  iVar4 = *(int *)this + 4;
  if (iVar1 != 0) {
    do {
      while (iVar3 = iVar1, iVar1 = CZString::operator<((CZString *)(iVar3 + 0x10),aCStack_100),
            iVar1 != 0) {
        iVar1 = *(int *)(iVar3 + 0xc);
        if (*(int *)(iVar3 + 0xc) == 0) goto LAB_00076eb0;
      }
      iVar1 = *(int *)(iVar3 + 8);
      iVar4 = iVar3;
    } while (*(int *)(iVar3 + 8) != 0);
LAB_00076eb0:
    if ((iVar4 != *(int *)this + 4) &&
       (iVar1 = CZString::operator==((CZString *)(iVar4 + 0x10),aCStack_100), iVar1 != 0)) {
      CZString::~CZString(aCStack_100);
      return iVar4 + 0x18;
    }
  }
  pVVar2 = (Value *)nullSingleton();
  CZString::CZString((CZString *)aVStack_e8,aCStack_100);
  Value(aVStack_e0,pVVar2);
  iVar1 = std::
          _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          ::_M_emplace_hint_unique<std::pair<Json::Value::CZString_const,Json::Value>&>
                    (*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                       **)this,iVar4,(CZString *)aVStack_e8);
  ~Value(aVStack_e0);
  CZString::~CZString((CZString *)aVStack_e8);
  CZString::~CZString(aCStack_100);
  return iVar1 + 0x18;
}
