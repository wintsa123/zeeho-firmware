// 功能：实现 do_allocate：初始化、分配或创建对象并建立所需关联；调用 std::pmr::unsynchronized_pool_resource::do_allocate、__pool_resource::_M_alloc_pools、_M_find_pool、__ctzdi2、LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_allocate
// 地址：0x41d2a4b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::unsynchronized_pool_resource::do_allocate(unsigned int, unsigned int) */

int __thiscall
std::pmr::unsynchronized_pool_resource::do_allocate
          (unsynchronized_pool_resource *this,uint param_1,uint param_2)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  size_t __n;
  int *piVar15;
  int iVar16;
  uint in_fpscr;
  double dVar17;
  void *local_38;
  uint local_34;
  int local_30;
  int iStack_2c;

  uVar6 = param_1;
  if (param_1 < param_2) {
    uVar6 = param_2;
  }
  if (uVar6 <= *(uint *)(this + 8)) {
    if (*(int *)(this + 0x20) == 0) {
      uVar4 = __pool_resource::_M_alloc_pools((__pool_resource *)(this + 4));
      *(undefined4 *)(this + 0x20) = uVar4;
    }
    piVar2 = (int *)_M_find_pool(this,uVar6);
    if (piVar2 != (int *)0x0) {
      piVar5 = *(int **)(this + 0xc);
      uVar6 = piVar2[3];
      if (piVar2[1] != 0) {
        piVar11 = (int *)*piVar2;
        iVar9 = piVar2[1] + 0xfffffff;
        piVar15 = piVar11 + iVar9 * 4;
        uVar7 = (piVar15[1] & 0x7ffffU) + 0x3f;
        uVar1 = *(ushort *)((int)piVar15 + 6) >> 3;
        uVar13 = (uint)uVar1;
        if (uVar13 < uVar7 >> 6) {
          iVar9 = piVar11[iVar9 * 4];
          puVar14 = (uint *)(iVar9 + (short)uVar1 * 8);
          uVar8 = *puVar14;
          uVar10 = puVar14[1];
          if (uVar10 != 0xffffffff || uVar8 != 0xffffffff) {
            uVar3 = __ctzdi2(~uVar8,~uVar10);
            uVar8 = uVar8 | 1 << (uVar3 & 0xff);
            uVar10 = uVar10 | 0 << (uVar3 & 0xff) | 1 << (uVar3 - 0x20 & 0xff) |
                              1U >> (0x20 - uVar3 & 0xff);
            *puVar14 = uVar8;
            puVar14[1] = uVar10;
            puVar14 = (uint *)(iVar9 + uVar13 * 8);
            while ((uVar10 == 0xffffffff && uVar8 == 0xffffffff &&
                   (uVar13 = uVar13 + 1, uVar7 >> 6 != uVar13))) {
              uVar8 = puVar14[2];
              uVar10 = puVar14[3];
              puVar14 = puVar14 + 2;
            }
            if (0x1fff < uVar13) {
              uVar13 = 0;
            }
            *(ushort *)((int)piVar15 + 6) =
                 *(ushort *)((int)piVar15 + 6) & 7 | (ushort)((uVar13 & 0x1fff) << 3);
            iVar9 = uVar6 * ((short)uVar1 * 0x40 + uVar3) + piVar15[3];
            if (iVar9 != 0) {
              return iVar9;
            }
          }
        }
        for (; piVar11 != piVar15; piVar11 = piVar11 + 4) {
          uVar7 = (piVar11[1] & 0x7ffffU) + 0x3f;
          uVar1 = *(ushort *)((int)piVar11 + 6) >> 3;
          uVar13 = (uint)uVar1;
          if (uVar13 < uVar7 >> 6) {
            iVar9 = *piVar11;
            puVar14 = (uint *)(iVar9 + (short)uVar1 * 8);
            uVar8 = *puVar14;
            uVar10 = puVar14[1];
            if (uVar10 != 0xffffffff || uVar8 != 0xffffffff) {
              uVar3 = __ctzdi2(~uVar8,~uVar10);
              uVar8 = 1 << (uVar3 & 0xff) | uVar8;
              uVar10 = 0 << (uVar3 & 0xff) | 1 << (uVar3 - 0x20 & 0xff) |
                       1U >> (0x20 - uVar3 & 0xff) | uVar10;
              *puVar14 = uVar8;
              puVar14[1] = uVar10;
              puVar14 = (uint *)(iVar9 + uVar13 * 8);
              while ((uVar10 == 0xffffffff && uVar8 == 0xffffffff &&
                     (uVar13 = uVar13 + 1, uVar7 >> 6 != uVar13))) {
                uVar8 = puVar14[2];
                uVar10 = puVar14[3];
                puVar14 = puVar14 + 2;
              }
              if (0x1fff < uVar13) {
                uVar13 = 0;
              }
              *(ushort *)((int)piVar11 + 6) =
                   *(ushort *)((int)piVar11 + 6) & 7 | (ushort)((uVar13 & 0x1fff) << 3);
              iVar9 = uVar6 * ((short)uVar1 * 0x40 + uVar3) + piVar11[3];
              if (iVar9 != 0) {
                return iVar9;
              }
            }
          }
        }
      }
      if (uVar6 < 2) {
        iVar9 = 1;
      }
      else {
        iVar9 = 1 << (0x20U - LZCOUNT(uVar6 - 1) & 0xff);
      }
      uVar13 = piVar2[4];
      iVar12 = uVar13 * uVar6 + (uVar13 + 0x3f >> 6) * 8;
      iVar9 = (**(code **)(*piVar5 + 8))(piVar5,iVar12,iVar9);
      local_34 = uVar13 & 0x7ffff;
      local_38 = (void *)(iVar9 + uVar13 * uVar6);
      __n = (uVar13 >> 6) * 8;
      memset(local_38,0,__n);
      uVar13 = uVar13 & 0x3f;
      if (uVar13 != 0) {
        piVar11 = (int *)((int)local_38 + __n);
        *piVar11 = -1 << uVar13;
        piVar11[1] = -1 << uVar13 | -1 << (uVar13 - 0x20 & 0xff) |
                     0xffffffffU >> (0x20 - uVar13 & 0xff);
      }
      local_30 = iVar12;
      iStack_2c = iVar9;
      FUN_41d28608(piVar2,&local_38,piVar5);
      uVar13 = *(uint *)(this + 4);
      if ((uint)piVar2[4] < uVar13) {
        uVar7 = piVar2[4] << 1;
        dVar17 = (double)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
        dVar17 = 4294967287.0 / (dVar17 + 0.125);
        uVar6 = (uint)(0.0 < dVar17) * (int)(longlong)dVar17;
        if (uVar13 <= uVar6) {
          uVar6 = uVar13;
        }
        if (uVar7 <= uVar6) {
          uVar6 = uVar7;
        }
        piVar2[4] = uVar6;
      }
      iVar9 = (piVar2[1] + 0xfffffff) * 0x10;
      iVar12 = *piVar2 + iVar9;
      uVar13 = (*(uint *)(iVar12 + 4) & 0x7ffff) + 0x3f;
      uVar1 = *(ushort *)(iVar12 + 6) >> 3;
      uVar6 = (uint)uVar1;
      if (uVar6 < uVar13 >> 6) {
        iVar9 = *(int *)(*piVar2 + iVar9);
        puVar14 = (uint *)(iVar9 + (short)uVar1 * 8);
        uVar7 = *puVar14;
        uVar8 = puVar14[1];
        if (uVar8 != 0xffffffff || uVar7 != 0xffffffff) {
          uVar10 = __ctzdi2(~uVar7,~uVar8);
          iVar16 = piVar2[3];
          uVar7 = 1 << (uVar10 & 0xff) | uVar7;
          uVar8 = 0 << (uVar10 & 0xff) | 1 << (uVar10 - 0x20 & 0xff) | 1U >> (0x20 - uVar10 & 0xff)
                  | uVar8;
          *puVar14 = uVar7;
          puVar14[1] = uVar8;
          puVar14 = (uint *)(iVar9 + uVar6 * 8);
          while ((uVar8 == 0xffffffff && uVar7 == 0xffffffff &&
                 (uVar6 = uVar6 + 1, uVar13 >> 6 != uVar6))) {
            uVar7 = puVar14[2];
            uVar8 = puVar14[3];
            puVar14 = puVar14 + 2;
          }
          if (0x1fff < uVar6) {
            uVar6 = 0;
          }
          *(ushort *)(iVar12 + 6) = *(ushort *)(iVar12 + 6) & 7 | (ushort)((uVar6 & 0x1fff) << 3);
          return iVar16 * ((short)uVar1 * 0x40 + uVar10) + *(int *)(iVar12 + 0xc);
        }
      }
      return 0;
    }
  }
  iVar9 = __pool_resource::allocate((__pool_resource *)(this + 4),param_1,param_2);
  return iVar9;
}
