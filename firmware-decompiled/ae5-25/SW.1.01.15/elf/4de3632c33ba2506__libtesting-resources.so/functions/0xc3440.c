// 功能：校验区间 [begin,end) 在 vector 大小内（否则 GTestLog 报错），再从尾到前用 Random::Generate 选下标与当前位置 swap，实现 Fisher-Yates 洗牌。
// 名称：ShuffleRange<int>
// 地址：0xc3440
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void testing::internal::ShuffleRange<int>(testing::internal::Random*, int, int, std::vector<int,
   std::allocator<int> >*) */

void testing::internal::ShuffleRange<int>(Random *param_1,int param_2,int param_3,vector *param_4)

{
  int iVar1;
  ostream *poVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  GTestLog aGStack_28 [4];
  GTestLog aGStack_24 [4];
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;

  local_18 = std::vector<int,std::allocator<int>>::size((vector<int,std::allocator<int>> *)param_4);
  if ((param_2 < 0) || (local_18 < param_2)) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  iVar1 = IsTrue(bVar5);
  if (iVar1 == 0) {
    GTestLog::GTestLog(aGStack_28,3,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest-internal-inl.h"
                       ,0x131);
    poVar2 = (ostream *)GTestLog::GetStream();
    poVar2 = std::operator<<(poVar2,"Condition 0 <= begin && begin <= size failed. ");
    poVar2 = std::operator<<(poVar2,"Invalid shuffle range start ");
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_2);
    poVar2 = std::operator<<(poVar2,": must be in range [0, ");
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,local_18);
    std::operator<<(poVar2,"].");
    GTestLog::~GTestLog(aGStack_28);
  }
  if ((param_3 < param_2) || (local_18 < param_3)) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  iVar1 = IsTrue(bVar5);
  if (iVar1 == 0) {
    GTestLog::GTestLog(aGStack_24,3,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest-internal-inl.h"
                       ,0x134);
    poVar2 = (ostream *)GTestLog::GetStream();
    poVar2 = std::operator<<(poVar2,"Condition begin <= end && end <= size failed. ");
    poVar2 = std::operator<<(poVar2,"Invalid shuffle range finish ");
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_3);
    poVar2 = std::operator<<(poVar2,": must be in range [");
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_2);
    poVar2 = std::operator<<(poVar2,", ");
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,local_18);
    std::operator<<(poVar2,"].");
    GTestLog::~GTestLog(aGStack_24);
  }
  for (local_14 = param_3 - param_2; 1 < (int)local_14; local_14 = local_14 - 1) {
    local_1c = (local_14 + param_2) - 1;
    iVar1 = Random::Generate(param_1,local_14);
    local_20 = param_2 + iVar1;
    piVar3 = (int *)std::vector<int,std::allocator<int>>::operator[]
                              ((vector<int,std::allocator<int>> *)param_4,local_20);
    piVar4 = (int *)std::vector<int,std::allocator<int>>::operator[]
                              ((vector<int,std::allocator<int>> *)param_4,local_1c);
    std::swap<int>(piVar3,piVar4);
  }
  return;
}
