// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<Json::PathArgument_const&>
// 地址：0x77d1c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* void std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::_M_realloc_insert<Json::PathArgument const&>(__gnu_cxx::__normal_iterator<Json::PathArgument*,
   std::vector<Json::PathArgument, std::allocator<Json::PathArgument> > >, Json::PathArgument
   const&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
_M_realloc_insert<Json::PathArgument_const&>
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,void *param_2,
          undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined1 *__src;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  void *pvVar11;
  uint *puVar12;
  void *pvVar13;
  int iVar14;
  uint uVar15;
  uint *local_38;
  uint local_2c [2];

  iVar6 = (int)param_2 - *(int *)this;
  uVar8 = *(int *)(this + 4) - *(int *)this >> 5;
  if (uVar8 == 0) {
    uVar15 = 1;
LAB_00077ebe:
    uVar15 = uVar15 << 5;
LAB_00077d46:
    piVar1 = operator_new(uVar15);
  }
  else {
    uVar15 = uVar8 * 2;
    if ((uVar15 < uVar8) || (0x7ffffff < uVar15)) {
      uVar15 = 0xffffffe0;
      goto LAB_00077d46;
    }
    if (uVar15 != 0) goto LAB_00077ebe;
    piVar1 = (int *)0x0;
    uVar15 = 0;
  }
  puVar12 = (uint *)((int)piVar1 + iVar6);
  if (puVar12 == (uint *)0x0) goto LAB_00077dac;
  uVar8 = param_3[1];
  local_38 = puVar12 + 2;
  __src = (undefined1 *)*param_3;
  *(uint **)((int)piVar1 + iVar6) = local_38;
  if (__src == (undefined1 *)0x0 && uVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_2c[0] = uVar8;
  if (uVar8 < 0x10) {
    if (uVar8 == 1) {
      *(undefined1 *)(puVar12 + 2) = *__src;
    }
    else if (uVar8 != 0) goto LAB_00077f2a;
  }
  else {
    local_38 = (uint *)std::__cxx11::string::_M_create(puVar12,(uint)local_2c);
    *puVar12 = (uint)local_38;
    puVar12[2] = local_2c[0];
LAB_00077f2a:
    memcpy(local_38,__src,uVar8);
    local_38 = (uint *)*puVar12;
  }
  puVar12[1] = local_2c[0];
  *(undefined1 *)((int)local_38 + local_2c[0]) = 0;
  uVar8 = param_3[7];
  puVar12[6] = param_3[6];
  puVar12[7] = uVar8;
LAB_00077dac:
  piVar9 = piVar1;
  if (*(void **)this != param_2) {
    iVar6 = (int)*(void **)this + 0x20;
    uVar8 = (int)param_2 - iVar6;
    do {
      if (piVar9 != (int *)0x0) {
        piVar2 = (int *)(iVar6 + -0x18);
        *piVar9 = (int)(piVar9 + 2);
        if (*(int **)(iVar6 + -0x20) == piVar2) {
          iVar5 = *(int *)(iVar6 + -0x14);
          iVar4 = *(int *)(iVar6 + -0x10);
          iVar14 = *(int *)(iVar6 + -0xc);
          piVar9[2] = *piVar2;
          piVar9[3] = iVar5;
          piVar9[4] = iVar4;
          piVar9[5] = iVar14;
        }
        else {
          *piVar9 = (int)*(int **)(iVar6 + -0x20);
          piVar9[2] = *(int *)(iVar6 + -0x18);
        }
        piVar9[1] = *(int *)(iVar6 + -0x1c);
        *(int **)(iVar6 + -0x20) = piVar2;
        *(undefined4 *)(iVar6 + -0x1c) = 0;
        *(undefined1 *)(iVar6 + -0x18) = 0;
        piVar9[6] = *(int *)(iVar6 + -8);
        piVar9[7] = *(int *)(iVar6 + -4);
      }
      piVar9 = piVar9 + 8;
      iVar6 = iVar6 + 0x20;
    } while (piVar9 != (int *)((uVar8 & 0xffffffe0) + 0x20 + (int)piVar1));
  }
  piVar2 = piVar9 + 8;
  if (*(void **)(this + 4) != param_2) {
    iVar6 = (int)param_2 + 0x20;
    uVar8 = (uint)((int)*(void **)(this + 4) - iVar6) >> 5;
    piVar7 = piVar2;
    do {
      if (piVar7 != (int *)0x0) {
        piVar3 = *(int **)(iVar6 + -0x20);
        piVar10 = (int *)(iVar6 + -0x18);
        *piVar7 = (int)(piVar7 + 2);
        if (piVar10 == piVar3) {
          iVar14 = *(int *)(iVar6 + -0x14);
          iVar5 = *(int *)(iVar6 + -0x10);
          piVar7[2] = *piVar10;
          iVar4 = *(int *)(iVar6 + -0xc);
          piVar7[3] = iVar14;
          piVar7[4] = iVar5;
          piVar7[5] = iVar4;
        }
        else {
          iVar4 = *(int *)(iVar6 + -0x18);
          *piVar7 = (int)piVar3;
          piVar7[2] = iVar4;
        }
        iVar4 = *(int *)(iVar6 + -8);
        iVar5 = *(int *)(iVar6 + -4);
        *(int **)(iVar6 + -0x20) = piVar10;
        *(undefined1 *)(iVar6 + -0x18) = 0;
        piVar7[1] = *(int *)(iVar6 + -0x1c);
        *(undefined4 *)(iVar6 + -0x1c) = 0;
        piVar7[6] = iVar4;
        piVar7[7] = iVar5;
      }
      piVar7 = piVar7 + 8;
      iVar6 = iVar6 + 0x20;
    } while (piVar7 != piVar9 + (uVar8 + 2) * 8);
    param_2 = *(void **)(this + 4);
    piVar2 = piVar2 + (uVar8 + 1) * 8;
  }
  pvVar13 = *(void **)this;
  if (pvVar13 != param_2) {
    pvVar11 = (void *)((int)pvVar13 + 8);
    do {
      while( true ) {
        pvVar13 = (void *)((int)pvVar13 + 0x20);
        if (*(void **)((int)pvVar11 + -8) == pvVar11) break;
        operator_delete(*(void **)((int)pvVar11 + -8));
        pvVar11 = (void *)((int)pvVar11 + 0x20);
        if (param_2 == pvVar13) {
          param_2 = *(void **)this;
          goto LAB_00077ea2;
        }
      }
      pvVar11 = (void *)((int)pvVar11 + 0x20);
    } while (pvVar13 != param_2);
    param_2 = *(void **)this;
  }
LAB_00077ea2:
  if (param_2 != (void *)0x0) {
    operator_delete(param_2);
  }
  *(int **)this = piVar1;
  *(int **)(this + 4) = piVar2;
  *(uint *)(this + 8) = (int)piVar1 + uVar15;
  return;
}
