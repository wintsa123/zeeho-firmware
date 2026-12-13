// 功能：通过过程链接表转发对 testing::ArrayAsVector 的调用。
// 名称：ArrayAsVector<10u>
// 地址：0x98b58
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::ArrayAsVector<10u>(testing *this,char **param_1)

{
  ArrayAsVector<10u>(this,param_1);
  return;
}
