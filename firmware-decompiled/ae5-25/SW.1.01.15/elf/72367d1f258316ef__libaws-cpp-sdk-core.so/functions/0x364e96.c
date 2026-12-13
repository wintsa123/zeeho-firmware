// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x364e96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::push_back(unsigned char&&) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uchar *param_1)

{
  type *ptVar1;

  ptVar1 = move<unsigned_char&>(param_1);
  emplace_back<unsigned_char>(this,(uchar *)ptVar1);
  return;
}
