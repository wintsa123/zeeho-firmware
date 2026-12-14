// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d10d20、FUN_ram_02d12ec4、FUN_ram_02d12d9c、FUN_ram_02d11f94，操作全局量 LAB_ram_02e0d162、LAB_ram_02e0cfb2，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e0ce12
// 地址：0x2e0ce12
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02e0d146) */
/* WARNING: Removing unreachable block (ram,0x02e0d05a) */
/* WARNING: Removing unreachable block (ram,0x02e0cf46) */
/* WARNING: Removing unreachable block (ram,0x02e0cec6) */
/* WARNING: Removing unreachable block (ram,0x02e0d08a) */
/* WARNING: Removing unreachable block (ram,0x02e0d110) */

ulonglong FUN_ram_02e0ce12(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int extraout_a1;
  int extraout_a1_00;
  int extraout_a1_01;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  longlong lVar14;
  longlong lVar15;
  uint local_44;
  undefined8 local_40;
  undefined8 local_38;

  lVar2 = CONCAT44(param_4,param_3);
  local_44 = 0;
  uVar5 = *(undefined4 *)(param_1 + 0x178);
  lVar14 = FUN_ram_02d10d20(param_3,param_4,90000,0);
  lVar1 = *(longlong *)(param_1 + 0x110);
  uVar11 = *(uint *)(param_1 + 0x130) - *(int *)(param_1 + 0x110);
  puVar13 = *(undefined4 **)(param_1 + 0x174);
  uVar6 = FUN_ram_02d12ec4(lVar14 * CONCAT44((*(int *)(param_1 + 0x134) - *(int *)(param_1 + 0x114))
                                             - (uint)(*(uint *)(param_1 + 0x130) < uVar11),uVar11));
  uVar7 = FUN_ram_02d12d9c(*(undefined4 *)(param_1 + 0x118),*(undefined4 *)(param_1 + 0x11c));
  FUN_ram_02d11f94(uVar6,uVar7);
  lVar14 = FUN_ram_02d12d24();
  local_40 = lVar14 + lVar1;
  iVar12 = *(int *)(param_1 + 0x248) + 0x10;
  local_38 = local_40;
  iVar8 = FUN_ram_02d1b4fc(iVar12);
  if (iVar8 == 0) {
    return 0xfffffffffffffff4;
  }
  uVar11 = *(uint *)(param_1 + 0x130);
  if (*(ulonglong *)(param_1 + 0x130) < local_40) {
    uVar9 = uVar11 - 0x10;
    local_40 = CONCAT44(*(int *)(param_1 + 0x134) + -1 + (uint)(uVar9 < uVar11),uVar9);
  }
  FUN_ram_02e260fa();
  lVar1 = *(longlong *)(param_1 + 0x130);
  do {
    (*(code *)puVar13[1])(uVar5,(code *)puVar13[1],local_40,0);
    uVar3 = local_40;
    iVar10 = local_40._4_4_;
    uVar11 = (uint)local_40;
    if (extraout_a1 < 0) goto LAB_ram_02e0d162;
    lVar14 = FUN_ram_02e0cc3c(param_1,iVar8,iVar12,&local_40,lVar1);
    if (lVar14 == -0xc) goto LAB_ram_02e0d162;
    if ((lVar14 <= lVar2) && (lVar14 != -1)) {
      local_38 = local_40;
      if (lVar14 != lVar2) goto LAB_ram_02e0cfb2;
      goto LAB_ram_02e0d150;
    }
    lVar1 = uVar3 + 0x10;
    uVar9 = uVar11 - *(int *)(param_1 + 0x248);
    uVar11 = (iVar10 - *(int *)(param_1 + 0x24c)) - (uint)(uVar11 < uVar9);
    local_40 = CONCAT44(uVar11,uVar9);
  } while ((*(uint *)(param_1 + 0x114) < uVar11) ||
          ((uVar11 == *(uint *)(param_1 + 0x114) && (*(uint *)(param_1 + 0x110) < uVar9))));
  lVar14 = 0;
  local_40 = *(ulonglong *)(param_1 + 0x110);
LAB_ram_02e0cfb2:
  local_38 = local_40;
  FUN_ram_02e260fa();
  uVar3 = local_38;
  if ((*(int *)(param_1 + 0x130) == (int)lVar1) &&
     (*(int *)(param_1 + 0x134) == (int)((ulonglong)lVar1 >> 0x20))) {
    uVar4 = local_40 + 4;
    uVar3 = local_40;
    while (lVar14 < lVar2) {
      local_38 = uVar4;
      (*(code *)puVar13[1])(uVar5,(code *)puVar13[1],uVar4,0);
      if (extraout_a1_00 < 0) goto LAB_ram_02e0d162;
      lVar15 = FUN_ram_02e0cc3c(param_1,iVar8,iVar12,&local_38,lVar1);
      if ((int)lVar15 == -1) {
        if ((int)((ulonglong)lVar15 >> 0x20) == -1) break;
      }
      else if (lVar15 == -0xc) goto LAB_ram_02e0d162;
      if (lVar15 == lVar2) goto LAB_ram_02e0d150;
      if (lVar2 < lVar15) break;
      uVar4 = local_38 + *(longlong *)(param_1 + 0x248);
      uVar3 = local_38;
      lVar14 = lVar15;
    }
  }
  local_38 = uVar3;
  FUN_ram_02e260fa();
  if ((*(uint *)(param_1 + 0x134) <= local_38._4_4_) &&
     ((uVar3 = local_38, *(uint *)(param_1 + 0x134) != local_38._4_4_ ||
      (*(uint *)(param_1 + 0x130) <= (uint)local_38)))) {
LAB_ram_02e0d14c:
    local_38 = uVar3;
    FUN_ram_02e260fa();
LAB_ram_02e0d150:
    FUN_ram_02d1b5ec(iVar8);
    return local_38;
  }
  (*(code *)puVar13[1])(uVar5,(code *)puVar13[1],local_38,0);
  if (-1 < extraout_a1_01) {
    iVar12 = (*(code *)*puVar13)(uVar5,iVar8,iVar12,(code *)*puVar13);
    if (-1 < iVar12) {
      local_44 = 0;
      iVar10 = iVar12;
      uVar3 = local_38;
      uVar4 = local_38;
      while (lVar14 < lVar2) {
        local_38 = uVar3;
        lVar14 = FUN_ram_02e0cd92(param_1,local_44 + iVar8,iVar10,&local_44);
        uVar3 = uVar4;
        if ((lVar14 == -1) || (lVar2 <= lVar14)) break;
        uVar4 = local_38 + (longlong)(int)local_44;
        local_44 = local_44 + 4;
        iVar10 = iVar12 - local_44;
        uVar3 = local_38;
      }
      goto LAB_ram_02e0d14c;
    }
  }
LAB_ram_02e0d162:
  FUN_ram_02d1b5ec(iVar8);
  return 0xfffffffffffffff4;
}
