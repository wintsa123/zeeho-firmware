// 功能：vector：按下标访问元素。
// 名称：operator[]
// 地址：0xbfecc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestPartResult, std::allocator<testing::TestPartResult>
   >::operator[](unsigned int) const */

int __thiscall
std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::operator[]
          (vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *this,
          uint param_1)

{
  return param_1 * 0x50 + *(int *)this;
}
