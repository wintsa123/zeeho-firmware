// 功能：功能未能确认；可见对 testing::internal::FilePath::FilePath、testing::internal::FilePath::RemoveFileName 的调用。
// 名称：FUN_000a5e30
// 地址：0xa5e30
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

int FUN_000a5e30(string *param_1)

{
  int iVar1;
  char *pcVar2;
  ostream *poVar3;
  FilePath aFStack_48 [24];
  FilePath aFStack_30 [24];
  GTestLog aGStack_18 [4];
  int local_14;

  local_14 = 0;
  testing::internal::FilePath::FilePath(aFStack_30,param_1);
  testing::internal::FilePath::RemoveFileName(aFStack_48);
  iVar1 = testing::internal::FilePath::CreateDirectoriesRecursively(aFStack_48);
  if (iVar1 != 0) {
    pcVar2 = (char *)std::__cxx11::string::c_str();
    local_14 = testing::internal::posix::FOpen(pcVar2,"w");
  }
  if (local_14 == 0) {
    testing::internal::GTestLog::GTestLog
              (aGStack_18,3,
               "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest.cc"
               ,199);
    poVar3 = (ostream *)testing::internal::GTestLog::GetStream();
    poVar3 = std::operator<<(poVar3,"Unable to open file \"");
    poVar3 = std::operator<<(poVar3,param_1);
    std::operator<<(poVar3,"\"");
    testing::internal::GTestLog::~GTestLog(aGStack_18);
  }
  iVar1 = local_14;
  testing::internal::FilePath::~FilePath(aFStack_48);
  testing::internal::FilePath::~FilePath(aFStack_30);
  return iVar1;
}
