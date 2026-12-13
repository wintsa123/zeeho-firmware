// 功能：析构 SingleFailureChecker 对象。
// 名称：~SingleFailureChecker
// 地址：0xa7b0c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::SingleFailureChecker::~SingleFailureChecker() */

SingleFailureChecker * __thiscall
testing::internal::SingleFailureChecker::~SingleFailureChecker(SingleFailureChecker *this)

{
  bool bVar1;
  undefined4 uVar2;
  AssertionResult aAStack_18 [8];
  AssertHelper aAStack_10 [4];
  Message aMStack_c [4];

  FUN_000a7816(aAStack_18,"*results_","type_","substr_",*(undefined4 *)this,
               *(undefined4 *)(this + 4),this + 8);
  bVar1 = AssertionResult::operator_cast_to_bool(aAStack_18);
  if (!bVar1) {
    uVar2 = AssertionResult::failure_message(aAStack_18);
    AssertHelper::AssertHelper
              (aAStack_10,1,
               "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest.cc"
               ,0x3d9,uVar2);
    Message::Message(aMStack_c);
    AssertHelper::operator=(aAStack_10,aMStack_c);
    Message::~Message(aMStack_c);
    AssertHelper::~AssertHelper(aAStack_10);
  }
  AssertionResult::~AssertionResult(aAStack_18);
  std::__cxx11::string::~string((string *)(this + 8));
  return this;
}
