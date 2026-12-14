// 功能：CmpHelperSTRNE：比较两个 C 字符串是否不等，相等时生成带引号实际值的 AssertionFailure。
// 名称：CmpHelperSTRNE
// 地址：0xa9a0c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::CmpHelperSTRNE(char const*, char const*, char const*, char const*) */

testing * __thiscall
testing::internal::CmpHelperSTRNE
          (internal *this,char *param_1,char *param_2,char *param_3,char *param_4)

{
  char cVar1;
  AssertionResult *pAVar2;
  char *local_20;
  char *local_1c;
  char *local_18;
  testing *local_14;
  testing atStack_10 [8];

  local_20 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  local_14 = (testing *)this;
  cVar1 = String::CStringEquals(param_3,param_4);
  if (cVar1 == '\x01') {
    AssertionFailure(atStack_10);
    pAVar2 = AssertionResult::operator<<((AssertionResult *)atStack_10,"Expected: (");
    pAVar2 = AssertionResult::operator<<(pAVar2,&local_18);
    pAVar2 = AssertionResult::operator<<(pAVar2,") != (");
    pAVar2 = AssertionResult::operator<<(pAVar2,&local_1c);
    pAVar2 = AssertionResult::operator<<(pAVar2,"), actual: \"");
    pAVar2 = AssertionResult::operator<<(pAVar2,&local_20);
    pAVar2 = AssertionResult::operator<<(pAVar2,"\" vs \"");
    pAVar2 = AssertionResult::operator<<(pAVar2,&param_4);
    pAVar2 = AssertionResult::operator<<(pAVar2,"\"");
    AssertionResult::AssertionResult((AssertionResult *)local_14,pAVar2);
    AssertionResult::~AssertionResult((AssertionResult *)atStack_10);
  }
  else {
    AssertionSuccess(local_14);
  }
  return local_14;
}
