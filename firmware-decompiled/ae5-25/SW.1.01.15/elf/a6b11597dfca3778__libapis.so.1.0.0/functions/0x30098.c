// 功能：通过过程链接表转发对 std::vector::vector 的调用。
// 名称：vector
// 地址：0x30098
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void std::vector<int,std::allocator<int>>::vector(uint param_1,allocator *param_2)

{
  vector(param_1,param_2);
  return;
}
