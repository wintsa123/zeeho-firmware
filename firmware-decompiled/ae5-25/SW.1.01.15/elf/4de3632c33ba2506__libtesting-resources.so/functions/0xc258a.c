// 功能：功能未能确认；可见对 size 的调用。
// 名称：Shuffle<int>
// 地址：0xc258a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void testing::internal::Shuffle<int>(testing::internal::Random*, std::vector<int,
   std::allocator<int> >*) */

void testing::internal::Shuffle<int>(Random *param_1,vector *param_2)

{
  int iVar1;

  iVar1 = std::vector<int,std::allocator<int>>::size((vector<int,std::allocator<int>> *)param_2);
  ShuffleRange<int>(param_1,0,iVar1,param_2);
  return;
}
