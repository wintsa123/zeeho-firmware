// 功能：string：构造内部数据。
// 名称：_M_construct<char_const*>
// 地址：0x170ec
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::string::_M_construct<char const*>(char const*, char const*,
   std::forward_iterator_tag) */

void std::__cxx11::string::_M_construct<char_const*>(uint *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  uint *puVar2;
  undefined1 *__dest;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  void *extraout_r1;
  int iVar7;
  void *pvVar8;
  void *pvVar9;
  uint extraout_r1_00;
  int extraout_r2;
  int *extraout_r2_00;
  int iVar10;
  undefined4 *puVar11;
  int extraout_r3;
  uint uVar12;
  undefined4 *puVar13;
  int extraout_r3_00;
  uint uVar14;
  int iVar15;
  void *pvVar16;
  void *pvVar17;
  undefined4 *unaff_r8;
  uint unaff_r9;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  uint uStack_2c;
  int iStack_28;
  uint local_14;

  if (param_3 == 0 || param_2 != (undefined1 *)0x0) {
    uVar14 = param_3 - (int)param_2;
    local_14 = uVar14;
    if (uVar14 < 0x10) {
      puVar1 = (undefined1 *)*param_1;
      if (uVar14 == 1) {
        *puVar1 = *param_2;
        param_1[1] = 1;
        *(undefined1 *)(*param_1 + 1) = 0;
        return;
      }
      if (uVar14 == 0) {
        param_1[1] = 0;
        *puVar1 = 0;
        return;
      }
    }
    else {
      puVar1 = (undefined1 *)std::__cxx11::string::_M_create(param_1,(uint)&local_14);
      param_1[2] = local_14;
      *param_1 = (uint)puVar1;
    }
    memcpy(puVar1,param_2,uVar14);
    param_1[1] = local_14;
    *(undefined1 *)(*param_1 + local_14) = 0;
    return;
  }
  uVar20 = std::__throw_logic_error("basic_string::_M_construct null not valid");
  puVar1 = (undefined1 *)((ulonglong)uVar20 >> 0x20);
  puVar2 = (uint *)uVar20;
  iVar15 = extraout_r2 + extraout_r3;
  iStack_28 = iVar15;
  if (extraout_r2 == 0 || puVar1 != (undefined1 *)0x0) {
    uVar14 = extraout_r2 - (int)puVar1;
    uStack_2c = uVar14;
    if (uVar14 < 0x10) {
      __dest = (undefined1 *)*puVar2;
      if (uVar14 == 1) {
        *__dest = *puVar1;
        puVar2[1] = 1;
        *(undefined1 *)(*puVar2 + 1) = 0;
        return;
      }
      if (uVar14 == 0) {
        puVar2[1] = 0;
        *__dest = 0;
        return;
      }
    }
    else {
      __dest = (undefined1 *)std::__cxx11::string::_M_create(puVar2,(uint)&uStack_2c);
      puVar2[2] = uStack_2c;
      *puVar2 = (uint)__dest;
    }
    memcpy(__dest,puVar1,uVar14);
    puVar2[1] = uStack_2c;
    *(undefined1 *)(*puVar2 + uStack_2c) = 0;
    return;
  }
  std::__throw_logic_error("basic_string::_M_construct null not valid");
  puVar3 = (undefined4 *)(iVar15 + (int)extraout_r1);
  pvVar17 = (void *)*puVar3;
  pvVar16 = (void *)puVar3[1];
  uVar14 = 0x5555555;
  iVar15 = (int)pvVar16 - (int)pvVar17 >> 3;
  uVar12 = iVar15 * -0x55555555;
  if (uVar12 == 0x5555555) {
    std::__throw_length_error("vector::_M_realloc_insert");
    uVar14 = extraout_r1_00;
    iVar15 = extraout_r3_00;
LAB_00017374:
    if (uVar14 <= unaff_r9) {
      unaff_r9 = uVar14;
    }
    uVar14 = unaff_r9 * 0x18;
    puVar3 = unaff_r8;
  }
  else if (uVar12 == 0) {
    iVar15 = (int)extraout_r1 - (int)pvVar17;
    uVar14 = 0x18;
    unaff_r9 = 1;
  }
  else {
    unaff_r9 = iVar15 * 0x55555556;
    if (uVar12 <= (uint)(iVar15 * 0x55555556)) {
      iVar15 = (int)extraout_r1 - (int)pvVar17;
      unaff_r8 = puVar3;
      if (unaff_r9 == 0) {
        pvVar4 = (void *)0x0;
        goto LAB_00017228;
      }
      goto LAB_00017374;
    }
    iVar15 = (int)extraout_r1 - (int)pvVar17;
    uVar14 = 0x7ffffff8;
    unaff_r9 = 0x5555555;
  }
  pvVar4 = operator_new(uVar14);
LAB_00017228:
  iVar7 = *extraout_r2_00;
  iVar10 = extraout_r2_00[1];
  *(int *)((int)pvVar4 + iVar15) = (int)pvVar4 + iVar15 + 8;
  _M_construct<char*>((int)pvVar4 + iVar15,iVar7,iVar10 + iVar7,0);
  if (extraout_r1 == pvVar17) {
    pvVar8 = pvVar4;
  }
  else {
    puVar11 = (undefined4 *)((int)pvVar17 + 8);
    pvVar8 = pvVar17;
    puVar13 = (undefined4 *)((int)pvVar4 + 8);
    do {
      puVar13[-2] = puVar13;
      if ((undefined4 *)puVar11[-2] == puVar11) {
        uVar19 = puVar11[1];
        uVar18 = puVar11[2];
        uVar5 = puVar11[3];
        *puVar13 = *puVar11;
        puVar13[1] = uVar19;
        puVar13[2] = uVar18;
        puVar13[3] = uVar5;
      }
      else {
        puVar13[-2] = (undefined4 *)puVar11[-2];
        *puVar13 = *puVar11;
      }
      puVar6 = puVar11 + -1;
      pvVar8 = (void *)((int)pvVar8 + 0x18);
      puVar11 = puVar11 + 6;
      puVar13[-1] = *puVar6;
      puVar13 = puVar13 + 6;
    } while (extraout_r1 != pvVar8);
    pvVar8 = (void *)((((uint)((int)extraout_r1 + (-0x18 - (int)pvVar17)) >> 3) * 0xaaaaaab &
                      0x1fffffff) * 0x18 + 0x18 + (int)pvVar4);
  }
  iVar15 = (int)pvVar8 + 0x18;
  if (extraout_r1 != pvVar16) {
    puVar11 = (undefined4 *)((int)extraout_r1 + 8);
    pvVar9 = extraout_r1;
    puVar13 = (undefined4 *)((int)pvVar8 + 0x20);
    do {
      puVar6 = (undefined4 *)puVar11[-2];
      puVar13[-2] = puVar13;
      if (puVar6 == puVar11) {
        uVar19 = puVar11[1];
        uVar18 = puVar11[2];
        *puVar13 = *puVar11;
        uVar5 = puVar11[3];
        puVar13[1] = uVar19;
        puVar13[2] = uVar18;
        puVar13[3] = uVar5;
      }
      else {
        puVar13[-2] = puVar6;
        *puVar13 = *puVar11;
      }
      puVar6 = puVar11 + -1;
      pvVar9 = (void *)((int)pvVar9 + 0x18);
      puVar11 = puVar11 + 6;
      puVar13[-1] = *puVar6;
      puVar13 = puVar13 + 6;
    } while (pvVar9 != pvVar16);
    iVar15 = iVar15 + (((uint)((int)pvVar9 + (-0x18 - (int)extraout_r1)) >> 3) * 0xaaaaaab &
                      0x1fffffff) * 0x18 + 0x18;
  }
  if (pvVar17 != (void *)0x0) {
    operator_delete(pvVar17);
  }
  *puVar3 = pvVar4;
  puVar3[1] = iVar15;
  puVar3[2] = (void *)(unaff_r9 * 0x18 + (int)pvVar4);
  return;
}
