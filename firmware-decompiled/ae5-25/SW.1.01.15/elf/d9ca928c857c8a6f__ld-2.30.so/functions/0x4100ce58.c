// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 DataMemoryBarrier、malloc、FUN_41013380、realloc、FUN_410131d0，使用字符串 "result.to_free != NULL"，并访问全局量 LAB_4100ce8c，根据条件分支处理。
// 名称：FUN_4100ce58
// 地址：0x4100ce58
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int * FUN_4100ce58(int param_1)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 *puVar7;
  uint extraout_r3;
  uint uVar8;
  uint *puVar9;
  undefined1 *extraout_r3_00;
  undefined1 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  void *pvVar13;
  undefined1 *puVar14;
  int iVar15;
  int iVar16;
  undefined4 unaff_r7;
  int iVar17;
  bool bVar18;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar19;

  uVar11 = _rtld_global._2084_4_;
  DataMemoryBarrier(0x1b);
  iVar15 = *(int *)(param_1 + -8);
  iVar16 = _rtld_global._2060_4_ + 0xe;
  if (_rtld_global._2084_4_ == param_1) {
    piVar1 = malloc((_rtld_global._2060_4_ + 0x10) * 8);
    if (piVar1 != (int *)0x0) {
      iVar17 = (iVar15 + 2) * 8;
      FUN_41013380(piVar1,uVar11 + -8,iVar17);
      goto LAB_4100ce8c;
    }
  }
  else {
    piVar1 = realloc((void *)(param_1 + -8),(_rtld_global._2060_4_ + 0x10) * 8);
    if (piVar1 != (int *)0x0) {
      iVar17 = (iVar15 + 2) * 8;
LAB_4100ce8c:
      *piVar1 = iVar16;
      FUN_410131d0((int)piVar1 + iVar17,0,(iVar16 - iVar15) * 8);
      return piVar1 + 2;
    }
  }
  uVar11 = 0;
  uVar19 = FUN_4100ce40();
  iVar17 = (int)((ulonglong)uVar19 >> 0x20);
  puVar2 = (uint *)uVar19;
  *(int *)iVar17 = iVar17;
  *(int *)(iVar17 + 4) = extraout_r2;
  *(uint *)(iVar17 + 8) = extraout_r3;
  *(undefined4 *)(iVar17 + 0xc) = 0;
  *(int *)(iVar17 + 0x10) = iVar15;
  *(int *)(iVar17 + 0x14) = iVar16;
  *(undefined4 *)(iVar17 + 0x18) = unaff_r7;
  if (extraout_r3 == 0) {
    uVar8 = *puVar2;
    uVar12 = *(uint *)_rtld_global._2064_4_;
    puVar9 = (uint *)_rtld_global._2064_4_;
    if (uVar12 <= uVar8) {
      do {
        puVar9 = (uint *)puVar9[1];
        uVar8 = uVar8 - uVar12;
        uVar12 = *puVar9;
      } while (uVar12 <= uVar8);
    }
    uVar8 = puVar9[uVar8 * 2 + 3];
    iVar17 = *(int *)(uVar8 + 0x244);
  }
  else {
    iVar17 = *(int *)(extraout_r3 + 0x244);
    uVar8 = extraout_r3;
  }
  if (iVar17 != -1) {
    (*(code *)_rtld_global._2040_4_)(0x41029524);
    uVar5 = _rtld_global._2044_4_;
    iVar17 = *(int *)(uVar8 + 0x244);
    if (iVar17 == 0) {
      *(undefined4 *)(uVar8 + 0x244) = 0xffffffff;
      (*(code *)uVar5)(0x41029524);
    }
    else {
      if (iVar17 != -1) {
        iVar16 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        (*(code *)_rtld_global._2044_4_)(0x41029524);
        uVar8 = *puVar2;
        iVar15 = *puVar2 + iVar16 + iVar17;
        *(undefined4 *)(extraout_r2 + uVar8 * 8 + 4) = 0;
        *(int *)(extraout_r2 + uVar8 * 8) = iVar16 + iVar17;
        goto LAB_4100cf46;
      }
      (*(code *)_rtld_global._2044_4_)(0x41029524);
    }
  }
  uVar3 = *(uint *)(uVar8 + 0x238);
  uVar12 = *(uint *)(uVar8 + 0x23c);
  bVar18 = uVar12 == 8;
  if (uVar12 < 9) {
    bVar18 = (uVar12 & uVar12 - 1) == 0;
  }
  if (bVar18) {
    pvVar13 = malloc(uVar3);
    pvVar4 = pvVar13;
  }
  else {
    if ((CARRY4(uVar12,uVar3)) || (pvVar4 = malloc(uVar12 + uVar3), pvVar4 == (void *)0x0))
    goto LAB_4100cfea;
    iVar17 = FUN_41013978((int)pvVar4 + (uVar12 - 1),uVar12);
    pvVar13 = (void *)(uVar12 * iVar17);
  }
  uVar12 = 0;
  if (pvVar13 != (void *)0x0) {
    uVar5 = FUN_4101324c(pvVar13,*(undefined4 *)(uVar8 + 0x230),*(undefined4 *)(uVar8 + 0x234));
    FUN_410131d0(uVar5,0,*(int *)(uVar8 + 0x238) - *(int *)(uVar8 + 0x234),*(int *)(uVar8 + 0x234),
                 uVar11,iVar15,iVar16);
    uVar8 = *puVar2;
    *(void **)(extraout_r2 + uVar8 * 8) = pvVar13;
    *(void **)(extraout_r2 + uVar8 * 8 + 4) = pvVar4;
    if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("result.to_free != NULL","dl-tls.c",0x315,"tls_get_addr_tail");
    }
    iVar15 = *puVar2 + (int)pvVar13;
LAB_4100cf46:
                    /* WARNING: Could not recover jumptable at 0x4100cf46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    piVar1 = (int *)(*(code *)0x4100cec5)(iVar15);
    return piVar1;
  }
LAB_4100cfea:
  uVar19 = FUN_4100ce40();
  puVar7 = extraout_r2_00;
  puVar10 = extraout_r3_00;
  do {
    iVar15 = (int)((ulonglong)uVar19 >> 0x20);
    puVar6 = (undefined4 *)uVar19;
    *(int *)iVar15 = iVar15;
    *(undefined4 **)(iVar15 + 4) = puVar7;
    *(undefined1 **)(iVar15 + 8) = puVar10;
    *puVar6 = puVar10;
    puVar6[1] = uVar8;
    puVar6[2] = extraout_r2;
    puVar6[3] = puVar2;
    iVar15 = 0x4100d054;
    if (_rtld_global[0x808] == '\0') {
      uVar3 = _rtld_global._2060_4_ + 1;
LAB_4100d016:
      puVar7 = (undefined4 *)0x0;
      puVar10 = _rtld_global;
      _rtld_global._2060_4_ = uVar3;
    }
    else {
      uVar3 = _rtld_global._2068_4_ + 1;
      if ((uint)_rtld_global._2060_4_ < uVar3) {
LAB_4100d06c:
        if (_rtld_global._2060_4_ + 1 != uVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_41010b3c("result == GL(dl_tls_max_dtv_idx) + 1","dl-tls.c",0x57,"_dl_next_tls_modid",
                       uVar12);
        }
        _rtld_global[0x808] = '\0';
        goto LAB_4100d016;
      }
      iVar15 = 0;
      puVar14 = *(undefined1 **)_rtld_global._2064_4_;
      puVar7 = (undefined4 *)_rtld_global._2064_4_;
      while( true ) {
        while (puVar10 = (undefined1 *)(uVar3 - iVar15), puVar14 <= puVar10) {
          puVar7 = (undefined4 *)puVar7[1];
          iVar15 = iVar15 + (int)puVar14;
          if (puVar7 == (undefined4 *)0x0) goto LAB_4100d068;
          puVar14 = (undefined1 *)*puVar7;
        }
        iVar16 = (int)puVar10 * 2;
        puVar10 = (undefined1 *)0x0;
        if (puVar7[iVar16 + 3] == 0) break;
        uVar3 = uVar3 + 1;
        if (_rtld_global._2060_4_ + 1 < uVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_41010b3c("result <= GL(dl_tls_max_dtv_idx) + 1","dl-tls.c",0x49,"_dl_next_tls_modid",
                       uVar12);
        }
      }
LAB_4100d068:
      if ((uint)_rtld_global._2060_4_ < uVar3) goto LAB_4100d06c;
    }
    uVar19 = CONCAT44(iVar15,uVar3);
  } while( true );
}
