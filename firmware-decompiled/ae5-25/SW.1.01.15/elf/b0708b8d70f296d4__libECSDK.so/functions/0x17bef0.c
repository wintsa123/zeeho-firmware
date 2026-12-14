// 功能：实现 resolveReference：解析输入并执行相应处理流程；调用 Json::Value::resolveReference、std::__cxx11::ostringstream::ostringstream、std::__cxx11::stringbuf::str、throwLogicError、operator_delete，使用字符串 "in Json::Value::resolveReference(key, end): r…"，并访问全局量 LAB_0017bf4c，根据条件分支处理。
// 名称：resolveReference
// 地址：0x17bef0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::resolveReference(char const*, char const*) */

int __thiscall Json::Value::resolveReference(Value *this,char *param_1,char *param_2)

{
  Value VVar1;
  Value *pVVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *local_100 [2];
  undefined1 auStack_f8 [16];
  Value aVStack_e8 [8];
  Value aVStack_e0 [196];

  VVar1 = this[8];
  if (VVar1 != (Value)0x0 && VVar1 != (Value)0x7) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aVStack_e8,0x10);
    std::operator<<((ostream *)aVStack_e8,
                    "in Json::Value::resolveReference(key, end): requires objectValue");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_100);
    if (local_100[0] != auStack_f8) {
      operator_delete(local_100[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aVStack_e8);
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  if (VVar1 == (Value)0x0) {
    Value(aVStack_e8,7);
    operator=(this,aVStack_e8);
    ~Value(aVStack_e8);
  }
  CZString::CZString((CZString *)local_100,param_1,(int)param_2 - (int)param_1,2);
  iVar3 = *(int *)(*(int *)this + 8);
  iVar5 = *(int *)this + 4;
  if (iVar3 != 0) {
    do {
      while (iVar4 = iVar3,
            iVar3 = CZString::operator<((CZString *)(iVar4 + 0x10),(CZString *)local_100),
            iVar3 == 0) {
        iVar3 = *(int *)(iVar4 + 8);
        iVar5 = iVar4;
        if (*(int *)(iVar4 + 8) == 0) goto LAB_0017bf4c;
      }
      iVar3 = *(int *)(iVar4 + 0xc);
    } while (*(int *)(iVar4 + 0xc) != 0);
LAB_0017bf4c:
    if ((iVar5 != *(int *)this + 4) &&
       (iVar3 = CZString::operator==((CZString *)(iVar5 + 0x10),(CZString *)local_100), iVar3 != 0))
    {
      CZString::~CZString((CZString *)local_100);
      return iVar5 + 0x18;
    }
  }
  pVVar2 = (Value *)nullSingleton();
  CZString::CZString((CZString *)aVStack_e8,(CZString *)local_100);
  Value(aVStack_e0,pVVar2);
  iVar3 = std::
          _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          ::_M_emplace_hint_unique<std::pair<Json::Value::CZString_const,Json::Value>&>
                    (*(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                       **)this,iVar5,(CZString *)aVStack_e8);
  ~Value(aVStack_e0);
  CZString::~CZString((CZString *)aVStack_e8);
  CZString::~CZString((CZString *)local_100);
  return iVar3 + 0x18;
}
