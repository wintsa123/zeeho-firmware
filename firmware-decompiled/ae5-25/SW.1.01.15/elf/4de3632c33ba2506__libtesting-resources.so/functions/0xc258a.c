// 功能：以 vector<int> 的大小作为范围 [0,size) 调用 ShuffleRange 随机打乱整个数组。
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
