// 功能：vector：返回元素数量。
// 名称：size
// 地址：0xcf5aa
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::Environment*, std::allocator<testing::Environment*> >::size() const */

int __thiscall
std::vector<testing::Environment*,std::allocator<testing::Environment*>>::size
          (vector<testing::Environment*,std::allocator<testing::Environment*>> *this)

{
  return *(int *)(this + 4) - *(int *)this >> 2;
}
