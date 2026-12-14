// 功能：校验匹配器 vtable_ 非空（不满足则用 GTestLog 报错），再经虚表第二槽调用描述函数输出 matcher 说明。
// 名称：DescribeTo
// 地址：0xbf114
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::MatcherBase<std::__cxx11::string const&>::DescribeTo(std::ostream*) const */

void __thiscall
testing::internal::MatcherBase<std::__cxx11::string_const&>::DescribeTo
          (MatcherBase<std::__cxx11::string_const&> *this,ostream *param_1)

{
  int iVar1;
  ostream *poVar2;
  GTestLog aGStack_c [4];

  iVar1 = IsTrue(*(int *)(this + 4) != 0);
  if (iVar1 == 0) {
    GTestLog::GTestLog(aGStack_c,3,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/include/aws/external/gtest/gtest-matchers.h"
                       ,0x11a);
    poVar2 = (ostream *)GTestLog::GetStream();
    std::operator<<(poVar2,"Condition vtable_ != nullptr failed. ");
    GTestLog::~GTestLog(aGStack_c);
  }
  (**(code **)(*(int *)(this + 4) + 4))(this,param_1,0);
  return;
}
