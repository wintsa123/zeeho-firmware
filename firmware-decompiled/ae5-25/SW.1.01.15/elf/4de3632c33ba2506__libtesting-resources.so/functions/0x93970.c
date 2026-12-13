// 功能：通过过程链接表转发对 testing::internal::Random::Reseed 的调用。
// 名称：Reseed
// 地址：0x93970
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::Random::Reseed(Random *this,uint param_1)

{
  Reseed(this,param_1);
  return;
}
