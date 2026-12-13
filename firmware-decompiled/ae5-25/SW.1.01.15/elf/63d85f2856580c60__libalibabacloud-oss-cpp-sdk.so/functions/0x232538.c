// 功能：vector：移除末尾元素。
// 名称：pop_back
// 地址：0x232538
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned int, std::allocator<unsigned int> >::pop_back() */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::pop_back
          (vector<unsigned_int,std::allocator<unsigned_int>> *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + -4;
  allocator_traits<std::allocator<unsigned_int>>::destroy<unsigned_int>
            ((allocator *)this,*(uint **)(this + 4));
  return;
}
