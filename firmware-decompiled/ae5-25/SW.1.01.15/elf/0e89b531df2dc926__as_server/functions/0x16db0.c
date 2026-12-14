// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::__throw_length_error、operator_new、memmove、memcpy、operator_delete，使用字符串 "vector::_M_realloc_insert"，并访问全局量 LAB_00016eb2，根据条件分支处理。
// 名称：FUN_00016db0
// 地址：0x16db0
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00016db0(undefined4 *param_1,void *param_2,undefined4 *param_3)

{
  void *__dest;
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint extraout_r1;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint extraout_r2;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  size_t __n;
  void *__dest_00;
  undefined4 *unaff_r6;
  int iVar12;
  size_t __n_00;
  void *unaff_r9;
  void *__src;

  __src = (void *)*param_1;
  iVar12 = param_1[1];
  __n = 0xc4ec4ec5;
  uVar4 = 0x2762762;
  iVar7 = iVar12 - (int)__src >> 2;
  uVar8 = iVar7 * -0x3b13b13b;
  if (uVar8 == 0x2762762) {
    std::__throw_length_error("vector::_M_realloc_insert");
    uVar2 = extraout_r1;
    uVar4 = extraout_r2;
LAB_00016eb2:
    if (uVar2 <= uVar4) {
      uVar4 = uVar2;
    }
    uVar4 = uVar4 * 0x34;
    param_1 = unaff_r6;
    param_2 = unaff_r9;
LAB_00016df6:
    __dest = operator_new(uVar4);
    iVar7 = uVar4 + (int)__dest;
  }
  else {
    if (uVar8 == 0) {
      __n = (int)param_2 - (int)__src;
      uVar4 = 0x34;
      goto LAB_00016df6;
    }
    uVar2 = iVar7 * -0x76276276;
    if ((uint)(iVar7 * -0x76276276) < uVar8) {
      __n = (int)param_2 - (int)__src;
      uVar4 = 0x7fffffe8;
      goto LAB_00016df6;
    }
    __n = (int)param_2 - (int)__src;
    unaff_r6 = param_1;
    unaff_r9 = param_2;
    if (uVar2 != 0) goto LAB_00016eb2;
    __dest = (void *)0x0;
    iVar7 = 0;
  }
  puVar5 = (undefined4 *)((int)__dest + __n);
  puVar9 = param_3;
  do {
    puVar10 = puVar9 + 4;
    uVar11 = puVar9[1];
    puVar6 = puVar5 + 4;
    uVar1 = puVar9[2];
    uVar3 = puVar9[3];
    *puVar5 = *puVar9;
    puVar5[1] = uVar11;
    puVar5[2] = uVar1;
    puVar5[3] = uVar3;
    puVar5 = puVar6;
    puVar9 = puVar10;
  } while (puVar10 != param_3 + 0xc);
  *puVar6 = *puVar10;
  if ((int)__n < 1) {
    __n_00 = iVar12 - (int)param_2;
    __dest_00 = (void *)(__n + 0x34 + (int)__dest);
    if (0 < (int)__n_00) goto LAB_00016e94;
  }
  else {
    __n_00 = iVar12 - (int)param_2;
    memmove(__dest,__src,__n);
    __dest_00 = (void *)(__n + 0x34 + (int)__dest);
    if ((int)__n_00 < 1) {
      iVar12 = (int)__dest_00 + __n_00;
      goto LAB_00016e82;
    }
LAB_00016e94:
    memcpy(__dest_00,param_2,__n_00);
  }
  iVar12 = (int)__dest_00 + __n_00;
  if (__src == (void *)0x0) {
    *param_1 = __dest;
    param_1[1] = iVar12;
    param_1[2] = iVar7;
    return;
  }
LAB_00016e82:
  operator_delete(__src);
  *param_1 = __dest;
  param_1[1] = iVar12;
  param_1[2] = iVar7;
  return;
}
