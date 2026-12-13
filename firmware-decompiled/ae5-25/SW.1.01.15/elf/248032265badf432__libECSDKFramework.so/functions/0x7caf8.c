// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<std::__cxx11::string_const&>
// 地址：0x7caf8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_realloc_insert<std::__cxx11::string
   const&>(__gnu_cxx::__normal_iterator<std::__cxx11::string*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >, std::__cxx11::string const&) */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
_M_realloc_insert<std::__cxx11::string_const&>
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,void *param_2,
          undefined4 *param_3)

{
  uint uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  int iVar11;
  uint *puVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined1 *__src;
  undefined4 uVar15;
  uint *local_34;
  uint local_2c [2];

  iVar8 = (int)param_2 - *(int *)this;
  iVar11 = *(int *)(this + 4) - *(int *)this >> 3;
  uVar1 = iVar11 * -0x55555555;
  if (uVar1 == 0) {
    uVar14 = 1;
LAB_0007ccc8:
    uVar14 = uVar14 * 0x18;
LAB_0007cb30:
    pvVar2 = operator_new(uVar14);
  }
  else {
    uVar14 = iVar11 * 0x55555556;
    if ((uVar14 < uVar1) || (0xaaaaaaa < uVar14)) {
      uVar14 = 0xfffffff0;
      goto LAB_0007cb30;
    }
    if (uVar14 != 0) goto LAB_0007ccc8;
    pvVar2 = (void *)0x0;
    uVar14 = 0;
  }
  puVar12 = (uint *)((int)pvVar2 + iVar8);
  if (puVar12 == (uint *)0x0) goto LAB_0007cb90;
  uVar1 = param_3[1];
  local_34 = puVar12 + 2;
  __src = (undefined1 *)*param_3;
  *(uint **)((int)pvVar2 + iVar8) = local_34;
  if (__src == (undefined1 *)0x0 && uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_2c[0] = uVar1;
  if (uVar1 < 0x10) {
    if (uVar1 == 1) {
      *(undefined1 *)(puVar12 + 2) = *__src;
    }
    else if (uVar1 != 0) goto LAB_0007cd40;
  }
  else {
    local_34 = (uint *)std::__cxx11::string::_M_create(puVar12,(uint)local_2c);
    *puVar12 = (uint)local_34;
    puVar12[2] = local_2c[0];
LAB_0007cd40:
    memcpy(local_34,__src,uVar1);
    local_34 = (uint *)*puVar12;
  }
  puVar12[1] = local_2c[0];
  *(undefined1 *)((int)local_34 + local_2c[0]) = 0;
LAB_0007cb90:
  pvVar4 = pvVar2;
  if (*(void **)this != param_2) {
    iVar8 = (int)*(void **)this + 0x18;
    uVar1 = (int)param_2 - iVar8;
    puVar5 = (undefined4 *)((int)pvVar2 + 8);
    do {
      if (pvVar4 != (void *)0x0) {
        puVar5[-2] = puVar5;
        puVar3 = (undefined4 *)(iVar8 + -0x10);
        if (*(undefined4 **)(iVar8 + -0x18) == puVar3) {
          uVar15 = *(undefined4 *)(iVar8 + -0xc);
          uVar7 = *(undefined4 *)(iVar8 + -8);
          uVar13 = *(undefined4 *)(iVar8 + -4);
          *puVar5 = *puVar3;
          puVar5[1] = uVar15;
          puVar5[2] = uVar7;
          puVar5[3] = uVar13;
        }
        else {
          puVar5[-2] = *(undefined4 **)(iVar8 + -0x18);
          *puVar5 = *(undefined4 *)(iVar8 + -0x10);
        }
        puVar5[-1] = *(undefined4 *)(iVar8 + -0x14);
        *(undefined4 **)(iVar8 + -0x18) = puVar3;
        *(undefined4 *)(iVar8 + -0x14) = 0;
        *(undefined1 *)(iVar8 + -0x10) = 0;
      }
      pvVar4 = (void *)((int)pvVar4 + 0x18);
      iVar8 = iVar8 + 0x18;
      puVar5 = puVar5 + 6;
    } while (pvVar4 != (void *)((int)pvVar2 + (((uVar1 >> 3) * 0xaaaaaab & 0x1fffffff) + 1) * 0x18))
    ;
  }
  iVar8 = (int)pvVar4 + 0x18;
  if (*(void **)(this + 4) != param_2) {
    iVar9 = (int)param_2 + 0x18;
    puVar5 = (undefined4 *)((int)pvVar4 + 0x20);
    uVar1 = ((uint)((int)*(void **)(this + 4) - iVar9) >> 3) * 0xaaaaaab & 0x1fffffff;
    iVar11 = iVar8;
    do {
      if (iVar11 != 0) {
        puVar3 = *(undefined4 **)(iVar9 + -0x18);
        puVar6 = (undefined4 *)(iVar9 + -0x10);
        puVar5[-2] = puVar5;
        if (puVar6 == puVar3) {
          uVar15 = *(undefined4 *)(iVar9 + -0xc);
          uVar13 = *(undefined4 *)(iVar9 + -8);
          *puVar5 = *puVar6;
          uVar7 = *(undefined4 *)(iVar9 + -4);
          puVar5[1] = uVar15;
          puVar5[2] = uVar13;
          puVar5[3] = uVar7;
        }
        else {
          puVar5[-2] = puVar3;
          *puVar5 = *(undefined4 *)(iVar9 + -0x10);
        }
        *(undefined4 **)(iVar9 + -0x18) = puVar6;
        uVar7 = *(undefined4 *)(iVar9 + -0x14);
        *(undefined1 *)(iVar9 + -0x10) = 0;
        *(undefined4 *)(iVar9 + -0x14) = 0;
        puVar5[-1] = uVar7;
      }
      iVar11 = iVar11 + 0x18;
      iVar9 = iVar9 + 0x18;
      puVar5 = puVar5 + 6;
    } while (iVar11 != (int)pvVar4 + uVar1 * 0x18 + 0x30);
    param_2 = *(void **)(this + 4);
    iVar8 = iVar8 + (uVar1 + 1) * 0x18;
  }
  pvVar4 = *(void **)this;
  if (pvVar4 != param_2) {
    pvVar10 = (void *)((int)pvVar4 + 8);
    do {
      while( true ) {
        pvVar4 = (void *)((int)pvVar4 + 0x18);
        if (pvVar10 == *(void **)((int)pvVar10 + -8)) break;
        operator_delete(*(void **)((int)pvVar10 + -8));
        pvVar10 = (void *)((int)pvVar10 + 0x18);
        if (pvVar4 == param_2) {
          param_2 = *(void **)this;
          goto LAB_0007ccac;
        }
      }
      pvVar10 = (void *)((int)pvVar10 + 0x18);
    } while (pvVar4 != param_2);
    param_2 = *(void **)this;
  }
LAB_0007ccac:
  if (param_2 != (void *)0x0) {
    operator_delete(param_2);
  }
  *(void **)this = pvVar2;
  *(int *)(this + 4) = iVar8;
  *(uint *)(this + 8) = (int)pvVar2 + uVar14;
  return;
}
