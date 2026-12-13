// 功能：vector：预留存储容量。
// 名称：reserve
// 地址：0x7c9bc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >::reserve(unsigned int)
    */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::reserve
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,uint param_1)

{
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *extraout_r2;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  void *pvVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  uint *puVar14;
  void *pvVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined1 *__src;
  undefined8 uVar18;
  uint *puStack_6c;
  uint auStack_64 [2];

  if (param_1 < 0xaaaaaab) {
    iVar8 = *(int *)this;
    if (param_1 <= (uint)((*(int *)(this + 8) - iVar8 >> 3) * -0x55555555)) {
      return;
    }
    iVar11 = *(int *)(this + 4);
    if (param_1 == 0) {
      pvVar1 = (void *)0x0;
    }
    else {
      pvVar1 = operator_new(param_1 * 0x18);
    }
    if (iVar11 != iVar8) {
      iVar7 = iVar8 + 0x18;
      uVar12 = iVar11 - iVar7;
      puVar5 = (undefined4 *)((int)pvVar1 + 8);
      pvVar2 = pvVar1;
      do {
        if (pvVar2 != (void *)0x0) {
          puVar5[-2] = puVar5;
          puVar9 = (undefined4 *)(iVar7 + -0x10);
          if (*(undefined4 **)(iVar7 + -0x18) == puVar9) {
            uVar16 = *(undefined4 *)(iVar7 + -0xc);
            uVar13 = *(undefined4 *)(iVar7 + -8);
            uVar4 = *(undefined4 *)(iVar7 + -4);
            *puVar5 = *puVar9;
            puVar5[1] = uVar16;
            puVar5[2] = uVar13;
            puVar5[3] = uVar4;
          }
          else {
            puVar5[-2] = *(undefined4 **)(iVar7 + -0x18);
            *puVar5 = *(undefined4 *)(iVar7 + -0x10);
          }
          puVar5[-1] = *(undefined4 *)(iVar7 + -0x14);
          *(undefined4 **)(iVar7 + -0x18) = puVar9;
          *(undefined4 *)(iVar7 + -0x14) = 0;
          *(undefined1 *)(iVar7 + -0x10) = 0;
        }
        pvVar2 = (void *)((int)pvVar2 + 0x18);
        iVar7 = iVar7 + 0x18;
        puVar5 = puVar5 + 6;
      } while (pvVar2 != (void *)((int)pvVar1 +
                                 (((uVar12 >> 3) * 0xaaaaaab & 0x1fffffff) + 1) * 0x18));
    }
    pvVar2 = *(void **)this;
    pvVar15 = *(void **)(this + 4);
    if (pvVar2 != pvVar15) {
      pvVar10 = (void *)((int)pvVar2 + 8);
      do {
        while( true ) {
          pvVar2 = (void *)((int)pvVar2 + 0x18);
          if (pvVar10 == *(void **)((int)pvVar10 + -8)) break;
          operator_delete(*(void **)((int)pvVar10 + -8));
          pvVar10 = (void *)((int)pvVar10 + 0x18);
          if (pvVar15 == pvVar2) {
            pvVar15 = *(void **)this;
            goto LAB_0007ca9e;
          }
        }
        pvVar10 = (void *)((int)pvVar10 + 0x18);
      } while (pvVar15 != pvVar2);
      pvVar15 = *(void **)this;
    }
LAB_0007ca9e:
    if (pvVar15 != (void *)0x0) {
      operator_delete(pvVar15);
    }
    *(int *)(this + 4) = (iVar11 - iVar8) + (int)pvVar1;
    *(void **)(this + 8) = (void *)(param_1 * 0x18 + (int)pvVar1);
    *(void **)this = pvVar1;
    return;
  }
  uVar18 = std::__throw_length_error("vector::reserve");
  pvVar1 = (void *)((ulonglong)uVar18 >> 0x20);
  piVar3 = (int *)uVar18;
  iVar8 = (int)pvVar1 - *piVar3;
  iVar11 = piVar3[1] - *piVar3 >> 3;
  uVar12 = iVar11 * -0x55555555;
  if (uVar12 == 0) {
    uVar17 = 1;
LAB_0007ccc8:
    uVar17 = uVar17 * 0x18;
LAB_0007cb30:
    pvVar2 = operator_new(uVar17);
  }
  else {
    uVar17 = iVar11 * 0x55555556;
    if ((uVar17 < uVar12) || (0xaaaaaaa < uVar17)) {
      uVar17 = 0xfffffff0;
      goto LAB_0007cb30;
    }
    if (uVar17 != 0) goto LAB_0007ccc8;
    pvVar2 = (void *)0x0;
    uVar17 = 0;
  }
  puVar14 = (uint *)((int)pvVar2 + iVar8);
  if (puVar14 == (uint *)0x0) goto LAB_0007cb90;
  uVar12 = extraout_r2[1];
  puStack_6c = puVar14 + 2;
  __src = (undefined1 *)*extraout_r2;
  *(uint **)((int)pvVar2 + iVar8) = puStack_6c;
  if (__src == (undefined1 *)0x0 && uVar12 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  auStack_64[0] = uVar12;
  if (uVar12 < 0x10) {
    if (uVar12 == 1) {
      *(undefined1 *)(puVar14 + 2) = *__src;
    }
    else if (uVar12 != 0) goto LAB_0007cd40;
  }
  else {
    puStack_6c = (uint *)std::__cxx11::string::_M_create(puVar14,(uint)auStack_64);
    *puVar14 = (uint)puStack_6c;
    puVar14[2] = auStack_64[0];
LAB_0007cd40:
    memcpy(puStack_6c,__src,uVar12);
    puStack_6c = (uint *)*puVar14;
  }
  puVar14[1] = auStack_64[0];
  *(undefined1 *)((int)puStack_6c + auStack_64[0]) = 0;
LAB_0007cb90:
  pvVar15 = pvVar2;
  if ((void *)*piVar3 != pvVar1) {
    iVar8 = *piVar3 + 0x18;
    uVar12 = (int)pvVar1 - iVar8;
    puVar5 = (undefined4 *)((int)pvVar2 + 8);
    do {
      if (pvVar15 != (void *)0x0) {
        puVar5[-2] = puVar5;
        puVar9 = (undefined4 *)(iVar8 + -0x10);
        if (*(undefined4 **)(iVar8 + -0x18) == puVar9) {
          uVar16 = *(undefined4 *)(iVar8 + -0xc);
          uVar4 = *(undefined4 *)(iVar8 + -8);
          uVar13 = *(undefined4 *)(iVar8 + -4);
          *puVar5 = *puVar9;
          puVar5[1] = uVar16;
          puVar5[2] = uVar4;
          puVar5[3] = uVar13;
        }
        else {
          puVar5[-2] = *(undefined4 **)(iVar8 + -0x18);
          *puVar5 = *(undefined4 *)(iVar8 + -0x10);
        }
        puVar5[-1] = *(undefined4 *)(iVar8 + -0x14);
        *(undefined4 **)(iVar8 + -0x18) = puVar9;
        *(undefined4 *)(iVar8 + -0x14) = 0;
        *(undefined1 *)(iVar8 + -0x10) = 0;
      }
      pvVar15 = (void *)((int)pvVar15 + 0x18);
      iVar8 = iVar8 + 0x18;
      puVar5 = puVar5 + 6;
    } while (pvVar15 !=
             (void *)((int)pvVar2 + (((uVar12 >> 3) * 0xaaaaaab & 0x1fffffff) + 1) * 0x18));
  }
  iVar8 = (int)pvVar15 + 0x18;
  if ((void *)piVar3[1] != pvVar1) {
    iVar7 = (int)pvVar1 + 0x18;
    puVar5 = (undefined4 *)((int)pvVar15 + 0x20);
    uVar12 = ((uint)(piVar3[1] - iVar7) >> 3) * 0xaaaaaab & 0x1fffffff;
    iVar11 = iVar8;
    do {
      if (iVar11 != 0) {
        puVar9 = *(undefined4 **)(iVar7 + -0x18);
        puVar6 = (undefined4 *)(iVar7 + -0x10);
        puVar5[-2] = puVar5;
        if (puVar6 == puVar9) {
          uVar16 = *(undefined4 *)(iVar7 + -0xc);
          uVar13 = *(undefined4 *)(iVar7 + -8);
          *puVar5 = *puVar6;
          uVar4 = *(undefined4 *)(iVar7 + -4);
          puVar5[1] = uVar16;
          puVar5[2] = uVar13;
          puVar5[3] = uVar4;
        }
        else {
          puVar5[-2] = puVar9;
          *puVar5 = *(undefined4 *)(iVar7 + -0x10);
        }
        *(undefined4 **)(iVar7 + -0x18) = puVar6;
        uVar4 = *(undefined4 *)(iVar7 + -0x14);
        *(undefined1 *)(iVar7 + -0x10) = 0;
        *(undefined4 *)(iVar7 + -0x14) = 0;
        puVar5[-1] = uVar4;
      }
      iVar11 = iVar11 + 0x18;
      iVar7 = iVar7 + 0x18;
      puVar5 = puVar5 + 6;
    } while (iVar11 != (int)pvVar15 + uVar12 * 0x18 + 0x30);
    pvVar1 = (void *)piVar3[1];
    iVar8 = iVar8 + (uVar12 + 1) * 0x18;
  }
  pvVar15 = (void *)*piVar3;
  if (pvVar15 != pvVar1) {
    pvVar10 = (void *)((int)pvVar15 + 8);
    do {
      while( true ) {
        pvVar15 = (void *)((int)pvVar15 + 0x18);
        if (pvVar10 == *(void **)((int)pvVar10 + -8)) break;
        operator_delete(*(void **)((int)pvVar10 + -8));
        pvVar10 = (void *)((int)pvVar10 + 0x18);
        if (pvVar15 == pvVar1) {
          pvVar1 = (void *)*piVar3;
          goto LAB_0007ccac;
        }
      }
      pvVar10 = (void *)((int)pvVar10 + 0x18);
    } while (pvVar15 != pvVar1);
    pvVar1 = (void *)*piVar3;
  }
LAB_0007ccac:
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  *piVar3 = (int)pvVar2;
  piVar3[1] = iVar8;
  piVar3[2] = (int)pvVar2 + uVar17;
  return;
}
