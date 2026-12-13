// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<unsigned_char>
// 地址：0x3650f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::vector<unsigned char, std::allocator<unsigned char> >::emplace_back<unsigned
   char>(unsigned char&&) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uchar *param_1)

{
  uchar *puVar1;
  undefined4 uVar2;
  uchar *puVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    puVar1 = forward<unsigned_char>((type *)param_1);
    _M_realloc_insert<unsigned_char>(this,uVar2,puVar1);
  }
  else {
    puVar3 = *(uchar **)(this + 4);
    puVar1 = forward<unsigned_char>((type *)param_1);
    allocator_traits<std::allocator<unsigned_char>>::construct<unsigned_char,unsigned_char>
              ((allocator *)this,puVar3,puVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 1;
  }
  return;
}
