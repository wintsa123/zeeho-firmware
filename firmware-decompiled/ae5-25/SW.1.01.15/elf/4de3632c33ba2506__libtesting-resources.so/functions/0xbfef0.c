// 功能：vector：返回元素数量。
// 名称：size
// 地址：0xbfef0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestPartResult, std::allocator<testing::TestPartResult> >::size() const */

int __thiscall
std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::size
          (vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *this)

{
  return (*(int *)(this + 4) - *(int *)this >> 4) * -0x33333333;
}
