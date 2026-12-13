// 功能：通过过程链接表转发对 testing::internal::Random::Random 的调用。
// 名称：Random
// 地址：0x98858
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::Random::Random(Random *this,uint param_1)

{
  Random(this,param_1);
  return;
}
