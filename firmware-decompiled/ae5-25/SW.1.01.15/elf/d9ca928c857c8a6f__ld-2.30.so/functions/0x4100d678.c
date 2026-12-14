// 功能：实现 __tls_get_addr：查询、读取或获取所需数据；调用 coprocessor_movefromRt、FUN_4100d4dc、malloc、CARRY4、FUN_41013978，使用字符串 "result.to_free != NULL"，并访问全局量 LAB_4100cf46，根据条件分支处理。
// 名称：__tls_get_addr
// 地址：0x4100d678
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int __tls_get_addr(uint *param_1)

{
  uint uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *extraout_r2;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  undefined1 *extraout_r3;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  void *pvVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined4 unaff_r4;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar16;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar17;

  piVar7 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar7 = (int *)*piVar7;
  if (*piVar7 == _rtld_global._2088_4_) {
    if (piVar7[*param_1 * 2] != -1) {
      return param_1[1] + piVar7[*param_1 * 2];
    }
    uVar11 = 0;
  }
  else {
    uVar11 = FUN_4100d4dc(*param_1);
    piVar7 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    piVar7 = (int *)*piVar7;
    if (piVar7[*param_1 * 2] != -1) {
      return param_1[1] + piVar7[*param_1 * 2];
    }
  }
  if (uVar11 == 0) {
    uVar11 = *param_1;
    uVar12 = *(uint *)_rtld_global._2064_4_;
    puVar9 = (uint *)_rtld_global._2064_4_;
    if (uVar12 <= uVar11) {
      do {
        puVar9 = (uint *)puVar9[1];
        uVar11 = uVar11 - uVar12;
        uVar12 = *puVar9;
      } while (uVar12 <= uVar11);
    }
    uVar11 = puVar9[uVar11 * 2 + 3];
    iVar8 = *(int *)(uVar11 + 0x244);
  }
  else {
    iVar8 = *(int *)(uVar11 + 0x244);
  }
  if (iVar8 != -1) {
    (*(code *)_rtld_global._2040_4_)(0x41029524);
    uVar3 = _rtld_global._2044_4_;
    iVar8 = *(int *)(uVar11 + 0x244);
    if (iVar8 == 0) {
      *(undefined4 *)(uVar11 + 0x244) = 0xffffffff;
      (*(code *)uVar3)(0x41029524);
    }
    else {
      if (iVar8 != -1) {
        iVar14 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        (*(code *)_rtld_global._2044_4_)(0x41029524);
        uVar11 = *param_1;
        iVar4 = param_1[1] + iVar14 + iVar8;
        piVar7[uVar11 * 2 + 1] = 0;
        piVar7[uVar11 * 2] = iVar14 + iVar8;
        goto LAB_4100cf46;
      }
      (*(code *)_rtld_global._2044_4_)(0x41029524);
    }
  }
  uVar1 = *(uint *)(uVar11 + 0x238);
  uVar12 = *(uint *)(uVar11 + 0x23c);
  bVar16 = uVar12 == 8;
  if (uVar12 < 9) {
    bVar16 = (uVar12 & uVar12 - 1) == 0;
  }
  if (bVar16) {
    pvVar13 = malloc(uVar1);
    pvVar2 = pvVar13;
  }
  else {
    if ((CARRY4(uVar12,uVar1)) || (pvVar2 = malloc(uVar12 + uVar1), pvVar2 == (void *)0x0))
    goto LAB_4100cfea;
    iVar8 = FUN_41013978((int)pvVar2 + (uVar12 - 1),uVar12);
    pvVar13 = (void *)(uVar12 * iVar8);
  }
  uVar12 = 0;
  if (pvVar13 != (void *)0x0) {
    uVar3 = FUN_4101324c(pvVar13,*(undefined4 *)(uVar11 + 0x230),*(undefined4 *)(uVar11 + 0x234));
    FUN_410131d0(uVar3,0,*(int *)(uVar11 + 0x238) - *(int *)(uVar11 + 0x234),
                 *(int *)(uVar11 + 0x234),unaff_r4);
    uVar11 = *param_1;
    piVar7[uVar11 * 2] = (int)pvVar13;
    piVar7[uVar11 * 2 + 1] = (int)pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("result.to_free != NULL","dl-tls.c",0x315,"tls_get_addr_tail");
    }
    iVar4 = param_1[1] + (int)pvVar13;
LAB_4100cf46:
                    /* WARNING: Could not recover jumptable at 0x4100cf46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar8 = (*UNRECOVERED_JUMPTABLE)(iVar4);
    return iVar8;
  }
LAB_4100cfea:
  uVar17 = FUN_4100ce40();
  puVar6 = extraout_r2;
  puVar10 = extraout_r3;
  do {
    iVar8 = (int)((ulonglong)uVar17 >> 0x20);
    puVar5 = (undefined4 *)uVar17;
    *(int *)iVar8 = iVar8;
    *(undefined4 **)(iVar8 + 4) = puVar6;
    *(undefined1 **)(iVar8 + 8) = puVar10;
    *puVar5 = puVar10;
    puVar5[1] = uVar11;
    puVar5[2] = piVar7;
    puVar5[3] = param_1;
    iVar8 = 0x4100d054;
    if (_rtld_global[0x808] == '\0') {
      uVar1 = _rtld_global._2060_4_ + 1;
LAB_4100d016:
      puVar6 = (undefined4 *)0x0;
      puVar10 = _rtld_global;
      _rtld_global._2060_4_ = uVar1;
    }
    else {
      uVar1 = _rtld_global._2068_4_ + 1;
      if ((uint)_rtld_global._2060_4_ < uVar1) {
LAB_4100d06c:
        if (_rtld_global._2060_4_ + 1 != uVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_41010b3c("result == GL(dl_tls_max_dtv_idx) + 1","dl-tls.c",0x57,"_dl_next_tls_modid",
                       uVar12);
        }
        _rtld_global[0x808] = '\0';
        goto LAB_4100d016;
      }
      iVar8 = 0;
      puVar15 = *(undefined1 **)_rtld_global._2064_4_;
      puVar6 = (undefined4 *)_rtld_global._2064_4_;
      while( true ) {
        while (puVar10 = (undefined1 *)(uVar1 - iVar8), puVar15 <= puVar10) {
          puVar6 = (undefined4 *)puVar6[1];
          iVar8 = iVar8 + (int)puVar15;
          if (puVar6 == (undefined4 *)0x0) goto LAB_4100d068;
          puVar15 = (undefined1 *)*puVar6;
        }
        iVar4 = (int)puVar10 * 2;
        puVar10 = (undefined1 *)0x0;
        if (puVar6[iVar4 + 3] == 0) break;
        uVar1 = uVar1 + 1;
        if (_rtld_global._2060_4_ + 1 < uVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_41010b3c("result <= GL(dl_tls_max_dtv_idx) + 1","dl-tls.c",0x49,"_dl_next_tls_modid",
                       uVar12);
        }
      }
LAB_4100d068:
      if ((uint)_rtld_global._2060_4_ < uVar1) goto LAB_4100d06c;
    }
    uVar17 = CONCAT44(iVar8,uVar1);
  } while( true );
}
