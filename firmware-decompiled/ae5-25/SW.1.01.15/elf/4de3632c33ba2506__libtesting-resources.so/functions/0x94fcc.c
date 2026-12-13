// 功能：通过过程链接表转发对 testing::internal::edit_distance::CalculateOptimalEdits 的调用。
// 名称：CalculateOptimalEdits
// 地址：0x94fcc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::edit_distance::CalculateOptimalEdits
          (edit_distance *this,vector *param_1,vector *param_2)

{
  CalculateOptimalEdits(this,param_1,param_2);
  return;
}
