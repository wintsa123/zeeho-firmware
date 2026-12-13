// 功能：功能未能确认；可见对 IsTrue、GTestLog::GTestLog 的调用。
// 名称：GetNextRandomSeed
// 地址：0xbb59c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::GetNextRandomSeed(int) */

int testing::internal::GetNextRandomSeed(int param_1)

{
  int iVar1;
  ostream *poVar2;
  bool bVar3;
  GTestLog aGStack_10 [8];

  if ((param_1 < 1) || (99999 < param_1)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  iVar1 = IsTrue(bVar3);
  if (iVar1 == 0) {
    GTestLog::GTestLog(aGStack_10,3,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest-internal-inl.h"
                       ,0x81);
    poVar2 = (ostream *)GTestLog::GetStream();
    poVar2 = std::operator<<(poVar2,"Condition 1 <= seed && seed <= kMaxRandomSeed failed. ");
    poVar2 = std::operator<<(poVar2,"Invalid random seed ");
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_1);
    poVar2 = std::operator<<(poVar2," - must be in [1, ");
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,99999);
    std::operator<<(poVar2,"].");
    GTestLog::~GTestLog(aGStack_10);
  }
  iVar1 = param_1 + 1;
  if (99999 < iVar1) {
    iVar1 = 1;
  }
  return iVar1;
}
