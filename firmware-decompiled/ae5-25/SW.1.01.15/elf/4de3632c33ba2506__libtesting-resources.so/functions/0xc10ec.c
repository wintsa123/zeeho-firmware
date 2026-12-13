// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0xc10ec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned int, std::allocator<unsigned int> >::push_back(unsigned int&&) */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::push_back
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,uint *param_1)

{
  type *ptVar1;

  ptVar1 = move<unsigned_int&>(param_1);
  emplace_back<unsigned_int>(this,(uint *)ptVar1);
  return;
}
