// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<std::pair<std::__cxx11::string,std::__cxx11::string>>
// 地址：0x3bb50
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* void std::vector<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > >
   >::emplace_back<std::pair<std::__cxx11::string, std::__cxx11::string >
   >(std::pair<std::__cxx11::string, std::__cxx11::string >&&) */

void __thiscall
std::
vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
::emplace_back<std::pair<std::__cxx11::string,std::__cxx11::string>>
          (vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
           *this,pair *param_1)

{
  int *piVar1;
  uint uVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint extraout_r2;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  pair *ppVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int unaff_r5;
  void *pvVar16;
  pair *ppVar17;
  pair *ppVar18;
  undefined4 uVar19;
  int iVar20;
  int *unaff_r9;
  int *piVar21;
  undefined4 uVar22;
  int iStack_34;

  piVar6 = *(int **)(this + 4);
  if (piVar6 != *(int **)(this + 8)) {
    *piVar6 = (int)(piVar6 + 2);
    ppVar11 = param_1 + 8;
    if (*(pair **)param_1 == ppVar11) {
      iVar20 = *(int *)(param_1 + 0xc);
      iVar13 = *(int *)(param_1 + 0x10);
      iVar12 = *(int *)(param_1 + 0x14);
      piVar6[2] = *(int *)ppVar11;
      piVar6[3] = iVar20;
      piVar6[4] = iVar13;
      piVar6[5] = iVar12;
    }
    else {
      iVar12 = *(int *)(param_1 + 8);
      *piVar6 = (int)*(pair **)param_1;
      piVar6[2] = iVar12;
    }
    iVar12 = *(int *)(param_1 + 4);
    *(pair **)param_1 = ppVar11;
    *(undefined4 *)(param_1 + 4) = 0;
    ppVar11 = param_1 + 0x20;
    piVar6[1] = iVar12;
    param_1[8] = (pair)0x0;
    piVar6[6] = (int)(piVar6 + 8);
    if (*(pair **)(param_1 + 0x18) == ppVar11) {
      iVar20 = *(int *)(param_1 + 0x24);
      iVar13 = *(int *)(param_1 + 0x28);
      iVar12 = *(int *)(param_1 + 0x2c);
      piVar6[8] = *(int *)ppVar11;
      piVar6[9] = iVar20;
      piVar6[10] = iVar13;
      piVar6[0xb] = iVar12;
    }
    else {
      iVar12 = *(int *)(param_1 + 0x20);
      piVar6[6] = (int)*(pair **)(param_1 + 0x18);
      piVar6[8] = iVar12;
    }
    iVar12 = *(int *)(param_1 + 0x1c);
    *(pair **)(param_1 + 0x18) = ppVar11;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    piVar6[7] = iVar12;
    param_1[0x20] = (pair)0x0;
    *(int *)(this + 4) = *(int *)(this + 4) + 0x30;
    return;
  }
  piVar21 = *(int **)(this + 4);
  piVar1 = *(int **)this;
  iVar12 = (int)piVar21 - (int)piVar1 >> 4;
  uVar2 = 0x2aaaaaa;
  uVar8 = iVar12 * -0x55555555;
  if (uVar8 == 0x2aaaaaa) {
    uVar2 = std::__throw_length_error("vector::_M_realloc_insert");
    uVar7 = extraout_r2;
LAB_0003bb3a:
    if (uVar2 <= uVar7) {
      uVar7 = uVar2;
    }
    uVar7 = uVar7 * 0x30;
    piVar6 = unaff_r9;
  }
  else if (uVar8 == 0) {
    uVar7 = 0x30;
    unaff_r5 = (int)piVar6 - (int)piVar1;
  }
  else {
    uVar7 = iVar12 * 0x55555556;
    if (uVar8 <= (uint)(iVar12 * 0x55555556)) {
      unaff_r5 = (int)piVar6 - (int)piVar1;
      unaff_r9 = piVar6;
      if (uVar7 == 0) {
        pvVar16 = (void *)0x30;
        pvVar3 = (void *)0x0;
        iStack_34 = 0;
        goto LAB_0003b904;
      }
      goto LAB_0003bb3a;
    }
    uVar7 = 0x7fffffe0;
    unaff_r5 = (int)piVar6 - (int)piVar1;
  }
  pvVar3 = operator_new(uVar7);
  iStack_34 = (int)pvVar3 + uVar7;
  pvVar16 = (void *)((int)pvVar3 + 0x30);
LAB_0003b904:
  ppVar11 = param_1 + 8;
  ppVar17 = *(pair **)param_1;
  *(int *)((int)pvVar3 + unaff_r5) = (int)pvVar3 + unaff_r5 + 8;
  if (ppVar17 == ppVar11) {
    uVar22 = *(undefined4 *)(param_1 + 0xc);
    uVar19 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)((int)pvVar3 + unaff_r5 + 8) = *(undefined4 *)ppVar11;
    uVar9 = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)((int)pvVar3 + unaff_r5 + 0xc) = uVar22;
    *(undefined4 *)((int)pvVar3 + unaff_r5 + 0x10) = uVar19;
    *(undefined4 *)((int)pvVar3 + unaff_r5 + 0x14) = uVar9;
  }
  else {
    uVar9 = *(undefined4 *)(param_1 + 8);
    *(pair **)((int)pvVar3 + unaff_r5) = ppVar17;
    *(undefined4 *)((int)pvVar3 + unaff_r5 + 8) = uVar9;
  }
  ppVar18 = *(pair **)(param_1 + 0x18);
  ppVar17 = param_1 + 0x20;
  uVar9 = *(undefined4 *)(param_1 + 4);
  *(pair **)param_1 = ppVar11;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)((int)pvVar3 + unaff_r5 + 4) = uVar9;
  param_1[8] = (pair)0x0;
  *(int *)((int)pvVar3 + unaff_r5 + 0x18) = (int)pvVar3 + unaff_r5 + 0x20;
  if (ppVar18 == ppVar17) {
    uVar22 = *(undefined4 *)(param_1 + 0x24);
    uVar19 = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)((int)pvVar3 + unaff_r5 + 0x20) = *(undefined4 *)ppVar17;
    uVar9 = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)((int)pvVar3 + unaff_r5 + 0x24) = uVar22;
    *(undefined4 *)((int)pvVar3 + unaff_r5 + 0x28) = uVar19;
    *(undefined4 *)((int)pvVar3 + unaff_r5 + 0x2c) = uVar9;
  }
  else {
    uVar9 = *(undefined4 *)(param_1 + 0x20);
    *(pair **)((int)pvVar3 + unaff_r5 + 0x18) = ppVar18;
    *(undefined4 *)((int)pvVar3 + unaff_r5 + 0x20) = uVar9;
  }
  uVar9 = *(undefined4 *)(param_1 + 0x1c);
  *(pair **)(param_1 + 0x18) = ppVar17;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)((int)pvVar3 + unaff_r5 + 0x1c) = uVar9;
  param_1[0x20] = (pair)0x0;
  if (piVar6 != piVar1) {
    piVar14 = (int *)((int)pvVar3 + 8);
    piVar10 = piVar1 + 2;
    piVar5 = piVar1 + 8;
    uVar2 = ((uint)((int)piVar6 + (-0x30 - (int)piVar1)) >> 4) * 0xaaaaaab & 0xfffffff;
    do {
      piVar14[-2] = (int)piVar14;
      if ((int *)piVar5[-8] == piVar10) {
        iVar12 = piVar10[1];
        iVar13 = piVar10[2];
        iVar20 = piVar10[3];
        *piVar14 = *piVar10;
        piVar14[1] = iVar12;
        piVar14[2] = iVar13;
        piVar14[3] = iVar20;
      }
      else {
        piVar14[-2] = piVar5[-8];
        *piVar14 = piVar5[-6];
      }
      piVar14[-1] = piVar5[-7];
      piVar5[-8] = (int)piVar10;
      piVar5[-7] = 0;
      *(undefined1 *)(piVar5 + -6) = 0;
      piVar14[4] = (int)(piVar14 + 6);
      if ((int *)piVar5[-2] == piVar5) {
        iVar12 = piVar5[1];
        iVar13 = piVar5[2];
        iVar20 = piVar5[3];
        piVar14[6] = *piVar5;
        piVar14[7] = iVar12;
        piVar14[8] = iVar13;
        piVar14[9] = iVar20;
      }
      else {
        piVar14[4] = piVar5[-2];
        piVar14[6] = *piVar5;
      }
      piVar4 = (int *)piVar5[-8];
      piVar14[5] = piVar5[-1];
      if (piVar4 != piVar10) {
        operator_delete(piVar4);
      }
      piVar14 = piVar14 + 0xc;
      piVar10 = piVar10 + 0xc;
      piVar5 = piVar5 + 0xc;
    } while (piVar14 != (int *)((int)pvVar3 + uVar2 * 0x30 + 0x38));
    pvVar16 = (void *)((uVar2 + 2) * 0x30 + (int)pvVar3);
  }
  if (piVar6 != piVar21) {
    piVar10 = piVar6 + 8;
    piVar5 = piVar6;
    piVar14 = (int *)((int)pvVar16 + 8);
    do {
      piVar15 = (int *)piVar10[-8];
      piVar4 = piVar5 + 2;
      piVar14[-2] = (int)piVar14;
      if (piVar15 == piVar4) {
        iVar20 = piVar5[3];
        iVar13 = piVar5[4];
        *piVar14 = *piVar4;
        iVar12 = piVar5[5];
        piVar14[1] = iVar20;
        piVar14[2] = iVar13;
        piVar14[3] = iVar12;
      }
      else {
        iVar12 = piVar10[-6];
        piVar14[-2] = (int)piVar15;
        *piVar14 = iVar12;
      }
      piVar10[-8] = (int)piVar4;
      piVar4 = (int *)piVar10[-2];
      iVar12 = piVar10[-7];
      *(undefined1 *)(piVar10 + -6) = 0;
      piVar10[-7] = 0;
      piVar14[-1] = iVar12;
      piVar14[4] = (int)(piVar14 + 6);
      if (piVar4 == piVar10) {
        iVar20 = piVar10[1];
        iVar13 = piVar10[2];
        piVar14[6] = *piVar10;
        iVar12 = piVar10[3];
        piVar14[7] = iVar20;
        piVar14[8] = iVar13;
        piVar14[9] = iVar12;
      }
      else {
        iVar12 = *piVar10;
        piVar14[4] = (int)piVar4;
        piVar14[6] = iVar12;
      }
      piVar4 = piVar10 + -1;
      piVar5 = piVar5 + 0xc;
      piVar10 = piVar10 + 0xc;
      piVar14[5] = *piVar4;
      piVar14 = piVar14 + 0xc;
    } while (piVar5 != piVar21);
    pvVar16 = (void *)((int)pvVar16 +
                      (((uint)((int)piVar5 + (-0x30 - (int)piVar6)) >> 4) * 0xaaaaaab & 0xfffffff) *
                      0x30 + 0x30);
  }
  if (piVar1 != (int *)0x0) {
    operator_delete(piVar1);
  }
  *(void **)this = pvVar3;
  *(void **)(this + 4) = pvVar16;
  *(int *)(this + 8) = iStack_34;
  return;
}
