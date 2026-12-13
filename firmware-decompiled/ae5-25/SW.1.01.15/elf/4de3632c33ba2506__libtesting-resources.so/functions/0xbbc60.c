// 功能：功能未能确认；可见对 FilePath::IsEmpty、FilePath::GetCurrentDir 的调用。
// 名称：AddTestInfo
// 地址：0xbbc60
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::AddTestInfo(void (*)(), void (*)(), testing::TestInfo*) */

void __thiscall
testing::internal::UnitTestImpl::AddTestInfo
          (UnitTestImpl *this,_func_void *param_1,_func_void *param_2,TestInfo *param_3)

{
  byte bVar1;
  int iVar2;
  ostream *poVar3;
  char *pcVar4;
  char *pcVar5;
  TestSuite *this_00;
  FilePath aFStack_2c [24];
  GTestLog aGStack_14 [8];

  iVar2 = FilePath::IsEmpty();
  if (iVar2 != 0) {
    FilePath::GetCurrentDir(aFStack_2c);
    FilePath::Set((FilePath *)(this + 8),aFStack_2c);
    FilePath::~FilePath(aFStack_2c);
    bVar1 = FilePath::IsEmpty();
    iVar2 = IsTrue((bool)(bVar1 ^ 1));
    if (iVar2 == 0) {
      GTestLog::GTestLog(aGStack_14,3,
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest-internal-inl.h"
                         ,0x2a9);
      poVar3 = (ostream *)GTestLog::GetStream();
      poVar3 = std::operator<<(poVar3,"Condition !original_working_dir_.IsEmpty() failed. ");
      std::operator<<(poVar3,"Failed to get the current working directory.");
      GTestLog::~GTestLog(aGStack_14);
    }
  }
  pcVar4 = (char *)TestInfo::test_suite_name();
  pcVar5 = (char *)TestInfo::type_param(param_3);
  this_00 = (TestSuite *)GetTestSuite(this,pcVar4,pcVar5,param_1,param_2);
  TestSuite::AddTestInfo(this_00,param_3);
  return;
}
