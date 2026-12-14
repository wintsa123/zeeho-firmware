// 功能：MatcherBase<string const&>::MatchAndExplain：校验 vtable_ 非空后经虚表首槽调用匹配实现并返回匹配结果。
// 名称：MatchAndExplain
// 地址：0xc41d8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::MatcherBase<std::__cxx11::string const&>::MatchAndExplain(std::__cxx11::string
   const&, testing::MatchResultListener*) const */

undefined4 __thiscall
testing::internal::MatcherBase<std::__cxx11::string_const&>::MatchAndExplain
          (MatcherBase<std::__cxx11::string_const&> *this,string *param_1,
          MatchResultListener *param_2)

{
  int iVar1;
  ostream *poVar2;
  undefined4 uVar3;
  GTestLog aGStack_c [4];

  iVar1 = IsTrue(*(int *)(this + 4) != 0);
  if (iVar1 == 0) {
    GTestLog::GTestLog(aGStack_c,3,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/include/aws/external/gtest/gtest-matchers.h"
                       ,0x10e);
    poVar2 = (ostream *)GTestLog::GetStream();
    std::operator<<(poVar2,"Condition vtable_ != nullptr failed. ");
    GTestLog::~GTestLog(aGStack_c);
  }
  uVar3 = (*(code *)**(undefined4 **)(this + 4))(this,param_1,param_2);
  return uVar3;
}
