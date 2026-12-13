// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<unsigned_int&,unsigned_int&>
// 地址：0x41d29b00
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* void std::vector<std::pmr::__pool_resource::_BigBlock,
   std::pmr::polymorphic_allocator<std::pmr::__pool_resource::_BigBlock>
   >::_M_realloc_insert<unsigned int&, unsigned
   int&>(__gnu_cxx::__normal_iterator<std::pmr::__pool_resource::_BigBlock*,
   std::vector<std::pmr::__pool_resource::_BigBlock,
   std::pmr::polymorphic_allocator<std::pmr::__pool_resource::_BigBlock> > >, unsigned int&,
   unsigned int&) */

void __thiscall
std::
vector<std::pmr::__pool_resource::_BigBlock,std::pmr::polymorphic_allocator<std::pmr::__pool_resource::_BigBlock>>
::_M_realloc_insert<unsigned_int&,unsigned_int&>
          (vector<std::pmr::__pool_resource::_BigBlock,std::pmr::polymorphic_allocator<std::pmr::__pool_resource::_BigBlock>>
           *this,int param_2,uint *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;

  iVar10 = *(int *)(this + 4);
  iVar11 = *(int *)(this + 8);
  uVar6 = iVar11 - iVar10 >> 3;
  if (uVar6 == 0xfffffff) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("vector::_M_realloc_insert");
  }
  if (uVar6 == 0) {
    iVar7 = param_2 - iVar10;
    iVar13 = 8;
LAB_41d29b3c:
    iVar1 = (**(code **)(**(int **)this + 8))(*(int **)this,iVar13,4);
    iVar13 = iVar13 + iVar1;
    iVar9 = iVar1 + 8;
  }
  else {
    uVar12 = uVar6 * 2;
    if (uVar6 * 2 < uVar6) {
      iVar7 = param_2 - iVar10;
      iVar13 = 0x7ffffff8;
      goto LAB_41d29b3c;
    }
    iVar7 = param_2 - iVar10;
    if (uVar12 != 0) {
      if (0xffffffe < uVar12) {
        uVar12 = 0xfffffff;
      }
      iVar13 = uVar12 << 3;
      goto LAB_41d29b3c;
    }
    iVar9 = 8;
    iVar1 = 0;
    iVar13 = 0;
  }
  iVar2 = iVar1 + iVar7;
  iVar3 = *param_4;
  uVar6 = *param_3;
  *(undefined4 *)(iVar1 + iVar7) = 0;
  if (uVar6 < 0xffffffe1) {
    uVar6 = uVar6 + 0x1f >> 5;
  }
  else {
    uVar6 = 0x7ffffff;
  }
  *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xf8000000 | uVar6;
  if (iVar3 == 0) {
    *(byte *)(iVar2 + 7) = *(byte *)(iVar2 + 7) & 7 | 0xf8;
    if (param_2 == iVar10) goto LAB_41d29c38;
LAB_41d29ba6:
    uVar6 = 0;
    uVar12 = (param_2 + -8) - iVar10;
    do {
      bVar14 = uVar6 != uVar12 >> 3;
      puVar4 = (undefined4 *)(iVar10 + uVar6 * 8);
      puVar8 = (undefined4 *)(uVar6 * 8 + iVar1);
      uVar6 = uVar6 + 1;
      uVar5 = puVar4[1];
      *puVar8 = *puVar4;
      puVar8[1] = uVar5;
    } while (bVar14);
    iVar9 = uVar12 + 0x10 + iVar1;
    if (param_2 != iVar11) {
LAB_41d29bd2:
      uVar6 = 0;
      do {
        bVar14 = uVar6 != (iVar11 - param_2) - 8U >> 3;
        puVar4 = (undefined4 *)(param_2 + uVar6 * 8);
        puVar8 = (undefined4 *)(uVar6 * 8 + iVar9);
        uVar6 = uVar6 + 1;
        uVar5 = puVar4[1];
        *puVar8 = *puVar4;
        puVar8[1] = uVar5;
      } while (bVar14);
      iVar9 = iVar9 + (iVar11 - param_2);
      goto LAB_41d29bfc;
    }
  }
  else {
    *(byte *)(iVar2 + 7) = *(byte *)(iVar2 + 7) & 7 | (byte)((0x1fU - LZCOUNT(iVar3) & 0x1f) << 3);
    if (param_2 != iVar10) goto LAB_41d29ba6;
LAB_41d29c38:
    if (param_2 != iVar11) goto LAB_41d29bd2;
LAB_41d29bfc:
    if (iVar10 == 0) goto LAB_41d29c12;
  }
  (**(code **)(**(int **)this + 0xc))(*(int **)this,iVar10,*(int *)(this + 0xc) - iVar10,4);
LAB_41d29c12:
  *(int *)(this + 4) = iVar1;
  *(int *)(this + 8) = iVar9;
  *(int *)(this + 0xc) = iVar13;
  return;
}
