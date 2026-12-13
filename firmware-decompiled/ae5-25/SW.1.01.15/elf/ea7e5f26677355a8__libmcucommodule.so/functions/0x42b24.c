// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<unsigned_char>
// 地址：0x42b24
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* void std::vector<unsigned char, std::allocator<unsigned char> >::emplace_back<unsigned
   char>(unsigned char&&) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uchar *param_1)

{
  void *__dest;
  uchar *extraout_r1;
  uchar *puVar1;
  uchar *__src;
  uint uVar2;
  uint uVar3;
  uint extraout_r3;
  uint uVar4;
  uint uVar5;
  size_t __n;
  void *__dest_00;
  int iVar6;
  size_t __n_00;
  void *__src_00;

  __src = *(uchar **)(this + 4);
  if (__src != *(uchar **)(this + 8)) {
    *__src = *param_1;
    *(int *)(this + 4) = *(int *)(this + 4) + 1;
    return;
  }
  uVar3 = 0x7fffffff;
  __src_00 = *(void **)this;
  iVar6 = *(int *)(this + 4);
  uVar4 = iVar6 - (int)__src_00;
  puVar1 = __src;
  if (uVar4 == 0x7fffffff) {
    std::__throw_length_error("vector::_M_realloc_insert");
    puVar1 = extraout_r1;
    uVar3 = extraout_r3;
  }
  __n = (int)puVar1 - (int)__src_00;
  uVar2 = uVar4;
  if (uVar4 == 0) {
    uVar2 = 1;
  }
  uVar5 = uVar4 + uVar2;
  if (((CARRY4(uVar4,uVar2)) || ((int)uVar5 < 0)) || (uVar3 = uVar5, uVar5 != 0)) {
    __dest = operator_new(uVar3);
    uVar5 = uVar3;
  }
  else {
    __dest = (void *)0x0;
  }
  *(uchar *)((int)__dest + __n) = *param_1;
  if (0 < (int)__n) {
    memmove(__dest,__src_00,__n);
  }
  __n_00 = iVar6 - (int)__src;
  __dest_00 = (void *)(__n + 1 + (int)__dest);
  if (0 < (int)__n_00) {
    memcpy(__dest_00,__src,__n_00);
  }
  if (__src_00 != (void *)0x0) {
    operator_delete(__src_00);
  }
  *(void **)this = __dest;
  *(size_t *)(this + 4) = (int)__dest_00 + __n_00;
  *(uint *)(this + 8) = uVar5 + (int)__dest;
  return;
}
