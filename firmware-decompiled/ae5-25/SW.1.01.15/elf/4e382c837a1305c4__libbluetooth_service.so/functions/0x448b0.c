// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x448b0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned int, std::allocator<unsigned int> >::push_back(unsigned int const&) */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::push_back
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,uint *param_1)

{
  uint *puVar1;

  puVar1 = *(uint **)(this + 4);
  if (puVar1 == *(uint **)(this + 8)) {
    _M_realloc_insert<unsigned_int_const&>();
    return;
  }
  *puVar1 = *param_1;
  *(uint **)(this + 4) = puVar1 + 1;
  return;
}
