// 功能：__mini_vector：插入元素。
// 名称：insert
// 地址：0x41ca4e94
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__detail::__mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,
   __gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>
   >::insert(std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,
   __gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>*,
   std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,
   __gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*> const&) */

void __thiscall
__gnu_cxx::__detail::
__mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>>
::insert(__mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>>
         *this,pair *param_1,pair *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  pair *ppVar5;
  uint uVar6;
  int iVar7;
  pair *ppVar8;
  pair *ppVar9;
  pair *ppVar10;
  pair *ppVar11;
  bool bVar12;

  iVar4 = *(int *)(this + 4);
  if (iVar4 != *(int *)(this + 8)) {
    *(int *)(this + 4) = iVar4 + 8;
    iVar7 = iVar4 - (int)param_1 >> 3;
    if (iVar7 != 0) {
      iVar4 = iVar4 + -0x10;
      do {
        iVar7 = iVar7 + -1;
        *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar4 + 8);
        *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(iVar4 + 0xc);
        iVar4 = iVar4 + -8;
      } while (iVar7 != 0);
    }
    uVar2 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(undefined4 *)(param_1 + 4) = uVar2;
    return;
  }
  if (iVar4 == *(int *)this) {
    uVar6 = 8;
  }
  else {
    uVar6 = (iVar4 - *(int *)this >> 3) << 4;
  }
  puVar1 = operator_new(uVar6);
  ppVar11 = *(pair **)this;
  if (param_1 == ppVar11) {
    ppVar5 = *(pair **)(this + 4);
    ppVar10 = (pair *)(puVar1 + 2);
    uVar2 = *(undefined4 *)(param_2 + 4);
    *puVar1 = *(undefined4 *)param_2;
    puVar1[1] = uVar2;
    if (ppVar11 != ppVar5) {
      ppVar9 = ppVar11;
      goto LAB_41ca4f34;
    }
  }
  else {
    uVar3 = 0;
    ppVar8 = param_1 + (-8 - (int)ppVar11);
    do {
      iVar7 = uVar3 * 8;
      bVar12 = uVar3 != (uint)ppVar8 >> 3;
      iVar4 = uVar3 * 2;
      uVar3 = uVar3 + 1;
      uVar2 = *(undefined4 *)(ppVar11 + iVar7 + 4);
      puVar1[iVar4] = *(undefined4 *)(ppVar11 + iVar7);
      (puVar1 + iVar4)[1] = uVar2;
    } while (bVar12);
    ppVar8 = ppVar8 + 8;
    ppVar5 = *(pair **)(this + 4);
    uVar2 = *(undefined4 *)(param_2 + 4);
    ppVar10 = (pair *)((int)puVar1 + (int)ppVar8);
    *(undefined4 *)ppVar10 = *(undefined4 *)param_2;
    *(undefined4 *)(ppVar10 + 4) = uVar2;
    ppVar10 = ppVar10 + 8;
    ppVar9 = ppVar11 + (int)ppVar8;
    if (ppVar5 == ppVar11 + (int)ppVar8) goto LAB_41ca4f72;
LAB_41ca4f34:
    uVar3 = 0;
    do {
      iVar7 = uVar3 * 8;
      bVar12 = uVar3 != (uint)(ppVar5 + (-8 - (int)ppVar9)) >> 3;
      iVar4 = uVar3 * 8;
      uVar3 = uVar3 + 1;
      uVar2 = *(undefined4 *)(ppVar9 + iVar7 + 4);
      *(undefined4 *)(ppVar10 + iVar4) = *(undefined4 *)(ppVar9 + iVar7);
      *(undefined4 *)(ppVar10 + iVar4 + 4) = uVar2;
    } while (bVar12);
    ppVar10 = ppVar10 + (int)(ppVar5 + (-8 - (int)ppVar9) + 8);
  }
  if (ppVar11 == (pair *)0x0) {
    *(undefined4 **)this = puVar1;
    *(pair **)(this + 4) = ppVar10;
    *(uint *)(this + 8) = uVar6 + (int)puVar1;
    return;
  }
LAB_41ca4f72:
  operator_delete(ppVar11);
  *(undefined4 **)this = puVar1;
  *(pair **)(this + 4) = ppVar10;
  *(uint *)(this + 8) = uVar6 + (int)puVar1;
  return;
}
