// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<Json::PathArgument>
// 地址：0x78190
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* void std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::_M_realloc_insert<Json::PathArgument>(__gnu_cxx::__normal_iterator<Json::PathArgument*,
   std::vector<Json::PathArgument, std::allocator<Json::PathArgument> > >, Json::PathArgument&&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
_M_realloc_insert<Json::PathArgument>
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,void *param_2,
          undefined4 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  void *pvVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;

  iVar13 = (int)param_2 - *(int *)this;
  uVar6 = *(int *)(this + 4) - *(int *)this >> 5;
  if (uVar6 == 0) {
    uVar9 = 1;
LAB_00078318:
    uVar9 = uVar9 << 5;
  }
  else {
    uVar9 = uVar6 * 2;
    if ((uVar6 <= uVar9) && (uVar9 < 0x8000000)) {
      if (uVar9 == 0) {
        piVar11 = (int *)0x20;
        piVar2 = (int *)0x0;
        iVar14 = 0;
        goto LAB_000781ca;
      }
      goto LAB_00078318;
    }
    uVar9 = 0xffffffe0;
  }
  piVar2 = operator_new(uVar9);
  iVar14 = uVar9 + (int)piVar2;
  piVar11 = piVar2 + 8;
LAB_000781ca:
  piVar5 = (int *)((int)piVar2 + iVar13);
  if (piVar5 != (int *)0x0) {
    piVar4 = param_3 + 2;
    piVar3 = (int *)*param_3;
    *(int **)((int)piVar2 + iVar13) = piVar5 + 2;
    if (piVar3 == piVar4) {
      iVar10 = param_3[3];
      iVar7 = param_3[4];
      piVar5[2] = *piVar4;
      iVar13 = param_3[5];
      piVar5[3] = iVar10;
      piVar5[4] = iVar7;
      piVar5[5] = iVar13;
    }
    else {
      iVar13 = param_3[2];
      *piVar5 = (int)piVar3;
      piVar5[2] = iVar13;
    }
    *param_3 = piVar4;
    iVar13 = param_3[6];
    piVar5[1] = param_3[1];
    iVar7 = param_3[7];
    piVar5[6] = iVar13;
    param_3[1] = 0;
    piVar5[7] = iVar7;
    *(undefined1 *)(param_3 + 2) = 0;
  }
  if (*(void **)this != param_2) {
    iVar13 = (int)*(void **)this + 0x20;
    uVar6 = (int)param_2 - iVar13;
    piVar11 = piVar2;
    while( true ) {
      piVar5 = (int *)(iVar13 + -0x18);
      if (piVar11 != (int *)0x0) {
        *piVar11 = (int)(piVar11 + 2);
        if (*(int **)(iVar13 + -0x20) == piVar5) {
          iVar15 = *(int *)(iVar13 + -0x14);
          iVar7 = *(int *)(iVar13 + -0x10);
          iVar10 = *(int *)(iVar13 + -0xc);
          piVar11[2] = *piVar5;
          piVar11[3] = iVar15;
          piVar11[4] = iVar7;
          piVar11[5] = iVar10;
        }
        else {
          *piVar11 = (int)*(int **)(iVar13 + -0x20);
          piVar11[2] = *(int *)(iVar13 + -0x18);
        }
        piVar11[1] = *(int *)(iVar13 + -0x1c);
        *(int **)(iVar13 + -0x20) = piVar5;
        *(undefined4 *)(iVar13 + -0x1c) = 0;
        *(undefined1 *)(iVar13 + -0x18) = 0;
        piVar11[6] = *(int *)(iVar13 + -8);
        piVar11[7] = *(int *)(iVar13 + -4);
      }
      iVar13 = iVar13 + 0x20;
      if (piVar11 + 8 == (int *)((uVar6 & 0xffffffe0) + 0x20 + (int)piVar2)) break;
      piVar11 = piVar11 + 8;
    }
    piVar11 = piVar11 + 0x10;
  }
  if (*(void **)(this + 4) != param_2) {
    iVar13 = (int)param_2 + 0x20;
    piVar5 = (int *)(((int)*(void **)(this + 4) - iVar13 & 0xffffffe0U) + 0x20 + (int)piVar11);
    do {
      piVar3 = (int *)(iVar13 + -0x18);
      if (piVar11 != (int *)0x0) {
        piVar4 = *(int **)(iVar13 + -0x20);
        *piVar11 = (int)(piVar11 + 2);
        if (piVar4 == piVar3) {
          iVar10 = *(int *)(iVar13 + -0x14);
          iVar15 = *(int *)(iVar13 + -0x10);
          piVar11[2] = *piVar3;
          iVar7 = *(int *)(iVar13 + -0xc);
          piVar11[3] = iVar10;
          piVar11[4] = iVar15;
          piVar11[5] = iVar7;
        }
        else {
          iVar7 = *(int *)(iVar13 + -0x18);
          *piVar11 = (int)piVar4;
          piVar11[2] = iVar7;
        }
        *(int **)(iVar13 + -0x20) = piVar3;
        iVar7 = *(int *)(iVar13 + -4);
        *(undefined1 *)(iVar13 + -0x18) = 0;
        piVar11[1] = *(int *)(iVar13 + -0x1c);
        *(undefined4 *)(iVar13 + -0x1c) = 0;
        piVar11[6] = *(int *)(iVar13 + -8);
        piVar11[7] = iVar7;
      }
      piVar11 = piVar11 + 8;
      iVar13 = iVar13 + 0x20;
    } while (piVar11 != piVar5);
    param_2 = *(void **)(this + 4);
  }
  pvVar12 = *(void **)this;
  if (pvVar12 != param_2) {
    pvVar8 = (void *)((int)pvVar12 + 8);
    do {
      while( true ) {
        puVar1 = (undefined4 *)((int)pvVar8 + -8);
        pvVar12 = (void *)((int)pvVar12 + 0x20);
        bVar16 = pvVar8 == (void *)*puVar1;
        pvVar8 = (void *)((int)pvVar8 + 0x20);
        if (bVar16) break;
        operator_delete((void *)*puVar1);
        if (pvVar12 == param_2) {
          param_2 = *(void **)this;
          goto LAB_000782fe;
        }
      }
    } while (pvVar12 != param_2);
    param_2 = *(void **)this;
  }
LAB_000782fe:
  if (param_2 != (void *)0x0) {
    operator_delete(param_2);
  }
  *(int **)this = piVar2;
  *(int **)(this + 4) = piVar11;
  *(int *)(this + 8) = iVar14;
  return;
}
