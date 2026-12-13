// 功能：功能未能确认；可见对 sg_nents、sg_next 的调用。
// 名称：sp_blkcipher_crypt_zc
// 地址：0xc05f6300
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05f67f8) */
/* WARNING: Removing unreachable block (ram,0xc05f6804) */
/* WARNING: Removing unreachable block (ram,0xc05f6382) */
/* WARNING: Removing unreachable block (ram,0xc05f638c) */
/* WARNING: Removing unreachable block (ram,0xc05f6420) */
/* WARNING: Removing unreachable block (ram,0xc05f642a) */
/* WARNING: Removing unreachable block (ram,0xc05f64d4) */
/* WARNING: Removing unreachable block (ram,0xc05f64de) */
/* WARNING: Removing unreachable block (ram,0xc05f657c) */
/* WARNING: Removing unreachable block (ram,0xc05f6840) */
/* WARNING: Removing unreachable block (ram,0xc05f68dc) */
/* WARNING: Removing unreachable block (ram,0xc05f68e8) */
/* WARNING: Removing unreachable block (ram,0xc05f6918) */
/* WARNING: Removing unreachable block (ram,0xc05f6924) */
/* WARNING: Removing unreachable block (ram,0xc05f6846) */
/* WARNING: Removing unreachable block (ram,0xc05f6582) */
/* WARNING: Removing unreachable block (ram,0xc05f692a) */
/* WARNING: Removing unreachable block (ram,0xc05f6430) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sp_blkcipher_crypt_zc(int param_1,uint param_2,int *param_3,int *param_4,uint param_5)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  int iStack_d8;
  int iStack_d4;
  int iStack_78;
  int iStack_74;
  uint uStack_1c;
  uint uStack_18;

  uVar7 = *(uint *)(param_1 + 8);
  iVar8 = *param_4;
  iVar9 = *param_3;
  iVar4 = sg_nents(iVar8);
  iVar5 = sg_nents(iVar9);
  bVar3 = false;
  bVar2 = false;
  uStack_18 = 0;
  uVar10 = *(uint *)(param_1 + 0x1c);
  iStack_74 = 0;
  iStack_78 = iVar8;
  while (iStack_74 < iVar4) {
    iStack_74 = iStack_74 + 1;
    iStack_78 = sg_next(iStack_78);
  }
  uStack_1c = arm_dma_map_sg(0,iVar8,iVar4,1,0);
  if ((int)uStack_1c < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05f645a);
    (*pcVar1)();
  }
  if ((int)uStack_1c < 0) {
    printk(&DAT_c077d50c,"sp_blkcipher_crypt_zc",0xd6);
  }
  else {
    bVar3 = true;
    iStack_d4 = 0;
    iStack_d8 = iVar9;
    while (iStack_d4 < iVar5) {
      iStack_d4 = iStack_d4 + 1;
      iStack_d8 = sg_next(iStack_d8);
    }
    uStack_1c = arm_dma_map_sg(0,iVar9,iVar5,2,0);
    if ((int)uStack_1c < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc05f65ac);
      (*pcVar1)();
    }
    if ((int)uStack_1c < 0) {
      printk(&DAT_c077d530,"sp_blkcipher_crypt_zc",0xda);
    }
    else {
      bVar2 = true;
      for (uStack_18 = 0; uStack_18 < param_2; uStack_18 = iVar16 + uStack_18) {
        iVar11 = param_4[1] - *(int *)(*param_4 + 4);
        iVar12 = param_3[1] - *(int *)(*param_3 + 4);
        uVar13 = *(int *)(*param_4 + 8) - iVar11;
        uVar6 = *(int *)(*param_3 + 8) - iVar12;
        if (uVar6 <= uVar13) {
          uVar13 = uVar6;
        }
        if (param_2 - uStack_18 <= uVar13) {
          uVar13 = param_2 - uStack_18;
        }
        if (uVar13 < uVar10) break;
        iVar14 = *(int *)(*param_4 + 0xc);
        iVar15 = *(int *)(*param_3 + 0xc);
        __aeabi_uidivmod(uVar13,uVar10);
        iVar16 = uVar13 - extraout_r1;
        bVar17 = iVar16 + uStack_18 == (param_2 & -uVar10);
        uStack_1c = crypto_ctx_queue(param_1,iVar14 + iVar11,iVar15 + iVar12,
                                     *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x3c)
                                     ,iVar16,uVar7 | param_5,bVar17);
        if ((int)uStack_1c < 0) {
          printk(&DAT_c077d554,"sp_blkcipher_crypt_zc",0xea);
          break;
        }
        if ((bVar17) && (uStack_1c = crypto_ctx_wait(param_1), (int)uStack_1c < 0)) {
          printk(&DAT_c077d570,"sp_blkcipher_crypt_zc",0xed);
          break;
        }
        scatterwalk_advance_ex(param_4,iVar16);
        scatterwalk_advance_ex(param_3,iVar16);
      }
    }
  }
  if (bVar2) {
    arm_dma_unmap_sg(0,iVar9,iVar5,2,0);
  }
  if (bVar3) {
    arm_dma_unmap_sg(0,iVar8,iVar4,1,0);
  }
  if (-1 < (int)uStack_1c) {
    uStack_1c = uStack_18;
  }
  return uStack_1c;
}
