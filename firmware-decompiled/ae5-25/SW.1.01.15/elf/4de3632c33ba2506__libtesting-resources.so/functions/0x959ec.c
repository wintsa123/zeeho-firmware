// 功能：通过过程链接表转发对 std::vector::operator[] 的调用。
// 名称：operator[]
// 地址：0x959ec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::operator[]
          (vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *this,uint param_1)

{
  operator[](this,param_1);
  return;
}
