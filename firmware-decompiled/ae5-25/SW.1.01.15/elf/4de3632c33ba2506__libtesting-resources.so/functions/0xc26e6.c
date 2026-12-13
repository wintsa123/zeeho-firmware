// 功能：vector：返回元素数量。
// 名称：size
// 地址：0xc26e6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> >::size()
   const */

int __thiscall
std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::size
          (vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>> *this)

{
  return *(int *)(this + 4) - *(int *)this >> 2;
}
