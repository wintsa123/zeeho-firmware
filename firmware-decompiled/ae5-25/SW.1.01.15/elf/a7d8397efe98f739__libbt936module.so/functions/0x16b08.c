// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<_Pair_List_const&>
// 地址：0x16b08
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* void std::vector<_Pair_List, std::allocator<_Pair_List> >::_M_realloc_insert<_Pair_List
   const&>(__gnu_cxx::__normal_iterator<_Pair_List*, std::vector<_Pair_List,
   std::allocator<_Pair_List> > >, _Pair_List const&) */

void __thiscall
std::vector<_Pair_List,std::allocator<_Pair_List>>::_M_realloc_insert<_Pair_List_const&>
          (vector<_Pair_List,std::allocator<_Pair_List>> *this,void *param_2,void *param_3)

{
  void *pvVar1;
  void *extraout_r1;
  uint uVar2;
  uint uVar3;
  uint extraout_r3;
  uint uVar4;
  uint uVar5;
  size_t __n;
  void *__dest;
  int iVar6;
  size_t __n_00;
  void *__src;

  __src = *(void **)this;
  iVar6 = *(int *)(this + 4);
  uVar4 = (iVar6 - (int)__src >> 3) * -0x75075075;
  uVar3 = 0x750750;
  pvVar1 = param_2;
  if (uVar4 == 0x750750) {
    std::__throw_length_error("vector::_M_realloc_insert");
    pvVar1 = extraout_r1;
    uVar3 = extraout_r3;
  }
  __n = (int)pvVar1 - (int)__src;
  uVar2 = uVar4;
  if (uVar4 == 0) {
    uVar2 = 1;
  }
  uVar5 = uVar4 + uVar2;
  if (CARRY4(uVar4,uVar2)) {
    uVar5 = uVar3;
  }
  else {
    if (uVar5 == 0) {
      pvVar1 = (void *)0x0;
      goto LAB_00016b56;
    }
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
  }
  pvVar1 = operator_new(uVar5 * 0x118);
LAB_00016b56:
  memcpy((void *)((int)pvVar1 + __n),param_3,0x118);
  if (0 < (int)__n) {
    memmove(pvVar1,__src,__n);
  }
  __n_00 = iVar6 - (int)param_2;
  __dest = (void *)(__n + 0x118 + (int)pvVar1);
  if (0 < (int)__n_00) {
    memcpy(__dest,param_2,__n_00);
  }
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *(void **)this = pvVar1;
  *(size_t *)(this + 4) = (int)__dest + __n_00;
  *(void **)(this + 8) = (void *)(uVar5 * 0x118 + (int)pvVar1);
  return;
}
