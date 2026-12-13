// 功能：vector：按下标访问元素。
// 名称：operator[]
// 地址：0xc2478
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestInfo*, std::allocator<testing::TestInfo*> >::operator[](unsigned int) */

int __thiscall
std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::operator[]
          (vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *this,uint param_1)

{
  return param_1 * 4 + *(int *)this;
}
