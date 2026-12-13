// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x362f0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char*, std::allocator<unsigned char*> >::push_back(unsigned char* const&) */

void __thiscall
std::vector<unsigned_char*,std::allocator<unsigned_char*>>::push_back
          (vector<unsigned_char*,std::allocator<unsigned_char*>> *this,uchar **param_1)

{
  uint uVar1;
  void *__dest;
  undefined4 *extraout_r1;
  undefined4 *puVar2;
  undefined4 *__src;
  uint uVar3;
  uint uVar4;
  uint extraout_r3;
  uint uVar5;
  size_t __n;
  void *__dest_00;
  int iVar6;
  size_t __n_00;
  void *__src_00;

  __src = *(undefined4 **)(this + 4);
  if (__src != *(undefined4 **)(this + 8)) {
    *__src = *param_1;
    *(undefined4 **)(this + 4) = __src + 1;
    return;
  }
  __src_00 = *(void **)this;
  iVar6 = *(int *)(this + 4);
  uVar4 = 0x1fffffff;
  uVar1 = iVar6 - (int)__src_00 >> 2;
  puVar2 = __src;
  if (uVar1 == 0x1fffffff) {
    std::__throw_length_error("vector::_M_realloc_insert");
    puVar2 = extraout_r1;
    uVar4 = extraout_r3;
  }
  __n = (int)puVar2 - (int)__src_00;
  uVar3 = uVar1;
  if (uVar1 == 0) {
    uVar3 = 1;
  }
  uVar5 = uVar1 + uVar3;
  if (CARRY4(uVar1,uVar3)) {
    uVar5 = uVar4;
  }
  else {
    if (uVar5 == 0) {
      __dest = (void *)0x0;
      goto LAB_000362a0;
    }
    if (uVar4 <= uVar5) {
      uVar5 = uVar4;
    }
  }
  __dest = operator_new(uVar5 << 2);
LAB_000362a0:
  *(uchar **)((int)__dest + __n) = *param_1;
  if (0 < (int)__n) {
    memmove(__dest,__src_00,__n);
  }
  __n_00 = iVar6 - (int)__src;
  __dest_00 = (void *)(__n + 4 + (int)__dest);
  if (0 < (int)__n_00) {
    memcpy(__dest_00,__src,__n_00);
  }
  if (__src_00 != (void *)0x0) {
    operator_delete(__src_00);
  }
  *(void **)this = __dest;
  *(size_t *)(this + 4) = (int)__dest_00 + __n_00;
  *(void **)(this + 8) = (void *)((int)__dest + uVar5 * 4);
  return;
}
