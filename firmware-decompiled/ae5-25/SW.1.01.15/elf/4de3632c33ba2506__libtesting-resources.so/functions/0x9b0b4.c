// 功能：通过过程链接表转发对 testing::internal::GetElementOr 的调用。
// 名称：GetElementOr<int>
// 地址：0x9b0b4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

int testing::internal::GetElementOr<int>(vector *param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = GetElementOr<int>(param_1,param_2,param_3);
  return iVar1;
}
