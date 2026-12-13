// 功能：功能未能确认；可见对 String::CaseInsensitiveCStringEquals、EqFailure 的调用。
// 名称：CmpHelperSTRCASEEQ
// 地址：0xa9990
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::CmpHelperSTRCASEEQ(char const*, char const*, char const*, char const*) */

testing * __thiscall
testing::internal::CmpHelperSTRCASEEQ
          (internal *this,char *param_1,char *param_2,char *param_3,char *param_4)

{
  int iVar1;
  char *local_48;
  char *local_44;
  char *local_40;
  testing *local_3c;
  testing atStack_38 [24];
  testing atStack_20 [24];

  local_48 = param_3;
  local_44 = param_2;
  local_40 = param_1;
  local_3c = (testing *)this;
  iVar1 = String::CaseInsensitiveCStringEquals(param_3,param_4);
  if (iVar1 == 0) {
    PrintToString<char_const*>(atStack_38,&local_48);
    PrintToString<char_const*>(atStack_20,&param_4);
    EqFailure((internal *)local_3c,local_40,local_44,(string *)atStack_38,(string *)atStack_20,true)
    ;
    std::__cxx11::string::~string((string *)atStack_20);
    std::__cxx11::string::~string((string *)atStack_38);
  }
  else {
    AssertionSuccess(local_3c);
  }
  return local_3c;
}
