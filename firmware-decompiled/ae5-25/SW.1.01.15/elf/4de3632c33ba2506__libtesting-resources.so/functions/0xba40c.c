// 功能：用给定种子重置 Random 生成器的状态。
// 名称：Reseed
// 地址：0xba40c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::Random::Reseed(unsigned int) */

void __thiscall testing::internal::Random::Reseed(Random *this,uint param_1)

{
  *(uint *)this = param_1;
  return;
}
