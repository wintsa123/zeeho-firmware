// 功能：__pool_resource：分配元素存储空间。
// 名称：allocate
// 地址：0x41d29d78
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::__pool_resource::allocate(unsigned int, unsigned int) */

uint __thiscall std::pmr::__pool_resource::allocate(__pool_resource *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint local_20;
  uint local_1c [2];

  puVar4 = *(undefined4 **)(this + 0x10);
  local_20 = param_2;
  local_1c[0] = param_1;
  if (puVar4 == *(undefined4 **)(this + 0x14)) {
    vector<std::pmr::__pool_resource::_BigBlock,std::pmr::polymorphic_allocator<std::pmr::__pool_resource::_BigBlock>>
    ::_M_realloc_insert<unsigned_int&,unsigned_int&>
              ((vector<std::pmr::__pool_resource::_BigBlock,std::pmr::polymorphic_allocator<std::pmr::__pool_resource::_BigBlock>>
                *)(this + 8),puVar4,local_1c,&local_20);
    puVar7 = *(undefined4 **)(this + 0x10);
  }
  else {
    *puVar4 = 0;
    if (param_1 < 0xffffffe1) {
      uVar1 = param_1 + 0x1f >> 5;
    }
    else {
      uVar1 = 0x7ffffff;
    }
    uVar2 = 0x1f;
    puVar4[1] = puVar4[1] & 0xf8000000 | uVar1;
    if (param_2 != 0) {
      uVar2 = 0x1fU - LZCOUNT(param_2) & 0x1f;
    }
    puVar7 = puVar4 + 2;
    *(byte *)((int)puVar4 + 7) = *(byte *)((int)puVar4 + 7) & 7 | (byte)(uVar2 << 3);
    *(undefined4 **)(this + 0x10) = puVar7;
  }
  if ((~puVar7[-1] & 0x7ffffff) == 0) {
    iVar3 = -1;
  }
  else {
    iVar3 = puVar7[-1] << 5;
  }
  uVar1 = (**(code **)(**(int **)(this + 8) + 8))(*(int **)(this + 8),iVar3,local_20);
  puVar7[-2] = uVar1;
  iVar3 = *(int *)(this + 0xc);
  if (0xf < (uint)(*(int *)(this + 0x10) - iVar3)) {
    iVar6 = (*(int *)(this + 0x10) + -8) - iVar3 >> 3;
    while (iVar5 = iVar6, 0 < iVar5) {
      while( true ) {
        iVar6 = iVar5 >> 1;
        if (uVar1 <= *(uint *)(iVar3 + iVar6 * 8)) break;
        iVar3 = iVar3 + iVar6 * 8 + 8;
        iVar5 = (iVar5 - iVar6) + -1;
        if (iVar5 < 1) goto LAB_41d29e14;
      }
    }
LAB_41d29e14:
    _V2::
    __rotate<__gnu_cxx::__normal_iterator<std::pmr::__pool_resource::_BigBlock*,std::vector<std::pmr::__pool_resource::_BigBlock,std::pmr::polymorphic_allocator<std::pmr::__pool_resource::_BigBlock>>>>
              ();
  }
  return uVar1;
}
