// 功能：通过过程链接表转发对 testing::internal::Shuffle 的调用。
// 名称：Shuffle<int>
// 地址：0x9bd5c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::Shuffle<int>(Random *param_1,vector *param_2)

{
  Shuffle<int>(param_1,param_2);
  return;
}
