// 功能：功能未能确认；可见对 testing::internal::GetNotDefaultOrNull、testing::internal::IsTrue 的调用。
// 名称：FUN_000b89d0
// 地址：0xb89d0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

int FUN_000b89d0(char *param_1,int param_2)

{
  int iVar1;
  ostream *poVar2;
  bool bVar3;
  GTestLog aGStack_1c [4];
  int local_18;
  int local_14;

  local_14 = testing::internal::GetNotDefaultOrNull
                       (testing::Test::TearDownTestCase,testing::Test::TearDownTestCase);
  local_18 = testing::internal::GetNotDefaultOrNull
                       (testing::Test::TearDownTestSuite,testing::Test::TearDownTestSuite);
  if ((local_14 == 0) || (local_18 == 0)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  iVar1 = testing::internal::IsTrue(bVar3);
  if (iVar1 == 0) {
    testing::internal::GTestLog::GTestLog
              (aGStack_1c,3,
               "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/include/aws/external/gtest/internal/gtest-internal.h"
               ,0x223);
    poVar2 = (ostream *)testing::internal::GTestLog::GetStream();
    poVar2 = std::operator<<(poVar2,"Condition !test_case_fp || !test_suite_fp failed. ");
    poVar2 = std::operator<<(poVar2,
                             "Test can not provide both TearDownTestSuite and TearDownTestCase, please make sure there is only one present at"
                            );
    poVar2 = std::operator<<(poVar2,param_1);
    poVar2 = std::operator<<(poVar2,":");
    std::ostream::operator<<(poVar2,param_2);
    testing::internal::GTestLog::~GTestLog(aGStack_1c);
  }
  if (local_14 == 0) {
    local_14 = local_18;
  }
  return local_14;
}
