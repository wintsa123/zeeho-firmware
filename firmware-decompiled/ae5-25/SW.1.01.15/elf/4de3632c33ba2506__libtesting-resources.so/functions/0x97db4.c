// 功能：通过过程链接表转发对 testing::internal::ChopLowBits 的调用。
// 名称：ChopLowBits
// 地址：0x97db4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::ChopLowBits(uint *param_1,int param_2)

{
  ChopLowBits(param_1,param_2);
  return;
}
