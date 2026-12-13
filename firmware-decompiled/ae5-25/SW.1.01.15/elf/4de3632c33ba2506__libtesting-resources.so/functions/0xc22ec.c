// 功能：vector：返回元素数量。
// 名称：size
// 地址：0xc22ec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestInfo*, std::allocator<testing::TestInfo*> >::size() const */

int __thiscall
std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::size
          (vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *this)

{
  return *(int *)(this + 4) - *(int *)this >> 2;
}
