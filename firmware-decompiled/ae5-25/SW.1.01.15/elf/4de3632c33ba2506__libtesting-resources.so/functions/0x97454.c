// 功能：通过过程链接表转发对 testing::TestPartResultArray::Append 的调用。
// 名称：Append
// 地址：0x97454
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::TestPartResultArray::Append(TestPartResultArray *this,TestPartResult *param_1)

{
  Append(this,param_1);
  return;
}
