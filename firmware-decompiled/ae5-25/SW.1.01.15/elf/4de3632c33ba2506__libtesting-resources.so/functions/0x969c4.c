// 功能：通过过程链接表转发对 testing::TestPartResultArray::GetTestPartResult 的调用。
// 名称：GetTestPartResult
// 地址：0x969c4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::TestPartResultArray::GetTestPartResult(TestPartResultArray *this,int param_1)

{
  GetTestPartResult(this,param_1);
  return;
}
