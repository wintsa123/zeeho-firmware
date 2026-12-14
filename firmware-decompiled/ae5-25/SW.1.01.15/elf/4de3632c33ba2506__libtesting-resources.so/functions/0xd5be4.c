// 功能：MatcherBase<const string&> 的否定描述分发：检查 vtable_ 非空后以否定标志调用虚表描述函数。
// 名称：DescribeNegationTo
// 地址：0xd5be4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::MatcherBase<std::__cxx11::string const&>::DescribeNegationTo(std::ostream*)
   const */

void __thiscall
testing::internal::MatcherBase<std::__cxx11::string_const&>::DescribeNegationTo
          (MatcherBase<std::__cxx11::string_const&> *this,ostream *param_1)

{
  int iVar1;
  ostream *poVar2;
  GTestLog aGStack_c [4];

  iVar1 = IsTrue(*(int *)(this + 4) != 0);
  if (iVar1 == 0) {
    GTestLog::GTestLog(aGStack_c,3,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/include/aws/external/gtest/gtest-matchers.h"
                       ,0x120);
    poVar2 = (ostream *)GTestLog::GetStream();
    std::operator<<(poVar2,"Condition vtable_ != nullptr failed. ");
    GTestLog::~GTestLog(aGStack_c);
  }
  (**(code **)(*(int *)(this + 4) + 4))(this,param_1,1);
  return;
}
