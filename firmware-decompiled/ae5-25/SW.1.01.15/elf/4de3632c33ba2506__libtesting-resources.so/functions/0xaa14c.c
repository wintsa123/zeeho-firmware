// 功能：CmpHelperSTRNE（宽字符串版本）：比较两个宽字符串是否不等，相等时生成 AssertionFailure。
// 名称：CmpHelperSTRNE
// 地址：0xaa14c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::CmpHelperSTRNE(char const*, char const*, wchar_t const*, wchar_t const*) */

testing * __thiscall
testing::internal::CmpHelperSTRNE
          (internal *this,char *param_1,char *param_2,wchar_t *param_3,wchar_t *param_4)

{
  char cVar1;
  AssertionResult *pAVar2;
  wchar_t *local_58;
  char *local_54;
  char *local_50;
  testing *local_4c;
  testing atStack_48 [8];
  testing atStack_40 [24];
  testing atStack_28 [28];

  local_58 = param_3;
  local_54 = param_2;
  local_50 = param_1;
  local_4c = (testing *)this;
  cVar1 = String::WideCStringEquals(param_3,param_4);
  if (cVar1 == '\x01') {
    AssertionFailure(atStack_48);
    pAVar2 = AssertionResult::operator<<((AssertionResult *)atStack_48,"Expected: (");
    pAVar2 = AssertionResult::operator<<(pAVar2,&local_50);
    pAVar2 = AssertionResult::operator<<(pAVar2,") != (");
    pAVar2 = AssertionResult::operator<<(pAVar2,&local_54);
    pAVar2 = AssertionResult::operator<<(pAVar2,"), actual: ");
    PrintToString<wchar_t_const*>(atStack_40,&local_58);
    pAVar2 = AssertionResult::operator<<(pAVar2,(string *)atStack_40);
    pAVar2 = AssertionResult::operator<<(pAVar2," vs ");
    PrintToString<wchar_t_const*>(atStack_28,&param_4);
    pAVar2 = AssertionResult::operator<<(pAVar2,(string *)atStack_28);
    AssertionResult::AssertionResult((AssertionResult *)local_4c,pAVar2);
    std::__cxx11::string::~string((string *)atStack_28);
    std::__cxx11::string::~string((string *)atStack_40);
    AssertionResult::~AssertionResult((AssertionResult *)atStack_48);
  }
  else {
    AssertionSuccess(local_4c);
  }
  return local_4c;
}
