// 功能：初始化ESP xfrm_state：解析ealg/aalg/aead名称，crypto_alloc_aead、setkey与setauthsize，设置ICV/块大小与状态参数，失败清理。
// 名称：esp_init_state
// 地址：0xc0686468
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * esp_init_state(int param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  char *param6;
  int iVar9;
  short *psVar10;
  char *param3;
  uint uVar11;
  int *piVar12;
  char *pcVar13;
  undefined4 *__dest;
  int iVar14;
  char acStack_60 [64];

  *(undefined4 *)(param_1 + 500) = 0;
  if (*(char **)(param_1 + 0x104) == (char *)0x0) {
    param6 = *(char **)(param_1 + 0xfc);
    if (param6 == (char *)0x0) {
      return (uint *)&DAT_ffffffea;
    }
    param3 = *(char **)(param_1 + 0x108);
    if (*(char *)(param_1 + 0x99) < '\0') {
      if (param3 == (char *)0x0) {
        pcVar8 = *(char **)(param_1 + 0xf8);
        if (pcVar8 == (char *)0x0) {
          pcVar13 = "";
          pcVar8 = "digest_null";
          param3 = "";
          pcVar6 = "";
        }
        else {
          pcVar13 = "";
          param3 = "";
          pcVar6 = "";
        }
      }
      else {
        pcVar8 = *(char **)(param_1 + 0xf8);
        if (pcVar8 == (char *)0x0) {
          pcVar8 = "digest_null";
        }
        pcVar13 = "(";
        pcVar6 = ")";
      }
      iVar3 = snprintf(acStack_60,0x40,"%s%sauthencesn(%s,%s)%s",param3,pcVar13,pcVar8,param6,pcVar6
                      );
    }
    else {
      if (param3 == (char *)0x0) {
        pcVar8 = *(char **)(param_1 + 0xf8);
        if (pcVar8 == (char *)0x0) {
          pcVar13 = "";
          pcVar8 = "digest_null";
          param3 = "";
          pcVar6 = "";
        }
        else {
          pcVar13 = "";
          param3 = "";
          pcVar6 = "";
        }
      }
      else {
        pcVar8 = *(char **)(param_1 + 0xf8);
        if (pcVar8 == (char *)0x0) {
          pcVar8 = "digest_null";
        }
        pcVar13 = "(";
        pcVar6 = ")";
      }
      iVar3 = snprintf(acStack_60,0x40,"%s%sauthenc(%s,%s)%s",param3,pcVar13,pcVar8,param6,pcVar6);
    }
    if (0x3f < iVar3) {
      return (uint *)0xffffffdc;
    }
    puVar5 = (uint *)crypto_alloc_aead(acStack_60,0);
    if (puVar5 < (uint *)0xfffff001) {
      *(uint **)(param_1 + 500) = puVar5;
      uVar11 = 0;
      if (*(int *)(param_1 + 0xf8) != 0) {
        uVar11 = *(int *)(*(int *)(param_1 + 0xf8) + 0x40) + 7U >> 3;
      }
      iVar3 = uVar11 + (*(int *)(*(int *)(param_1 + 0xfc) + 0x40) + 7U >> 3) + 8;
      puVar7 = (undefined4 *)__kmalloc(iVar3,0x24000c0);
      if (puVar7 == (undefined4 *)0x0) {
        return (uint *)&DAT_fffffff4;
      }
      iVar9 = *(int *)(param_1 + 0xf8);
      __dest = puVar7 + 2;
      *puVar7 = 0x10008;
      if (iVar9 == 0) {
LAB_c06865e0:
        iVar9 = *(int *)(param_1 + 0xfc);
        uVar11 = *(int *)(iVar9 + 0x40) + 7;
        puVar7[1] = (uVar11 >> 3) << 0x18 | (uVar11 >> 0xb & 0xff) << 0x10 |
                    (uVar11 >> 0x13 & 0xff) << 8 | uVar11 >> 0x1b;
        mmiocpy(__dest,(void *)(iVar9 + 0x44),*(int *)(iVar9 + 0x40) + 7U >> 3);
        puVar4 = (uint *)crypto_aead_setkey(puVar5,puVar7,iVar3);
      }
      else {
        mmiocpy(__dest,(void *)(iVar9 + 0x48),*(int *)(iVar9 + 0x40) + 7U >> 3);
        iVar14 = *(int *)(iVar9 + 0x40);
        iVar9 = xfrm_aalg_get_byname(iVar9,0);
        if (iVar9 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc0686738);
          (*pcVar1)();
        }
        if (*puVar5 != (uint)(*(ushort *)(iVar9 + 0xe) >> 3)) {
          printk(&DAT_c0789360,*(undefined4 *)(param_1 + 0xf8),*puVar5,*(ushort *)(iVar9 + 0xe) >> 3
                );
          kfree(puVar7);
          return (uint *)&DAT_ffffffea;
        }
        puVar4 = (uint *)crypto_aead_setauthsize
                                   (puVar5,*(uint *)(*(int *)(param_1 + 0xf8) + 0x44) >> 3);
        if (puVar4 == (uint *)0x0) {
          __dest = (undefined4 *)((int)__dest + (iVar14 + 7U >> 3));
          goto LAB_c06865e0;
        }
      }
      kfree(puVar7);
    }
    else {
      puVar4 = puVar5;
    }
  }
  else {
    iVar3 = snprintf(acStack_60,0x40,"%s(%s)",*(char **)(param_1 + 0x108),
                     *(char **)(param_1 + 0x104));
    if (0x3f < iVar3) {
      return (uint *)0xffffffdc;
    }
    puVar4 = (uint *)crypto_alloc_aead(acStack_60,0,0);
    if (puVar4 < (uint *)0xfffff001) {
      *(uint **)(param_1 + 500) = puVar4;
      puVar5 = (uint *)crypto_aead_setkey(puVar4,*(int *)(param_1 + 0x104) + 0x48,
                                          *(int *)(*(int *)(param_1 + 0x104) + 0x40) + 7U >> 3);
      if (puVar5 != (uint *)0x0) {
        return puVar5;
      }
      puVar4 = (uint *)crypto_aead_setauthsize
                                 (puVar4,*(uint *)(*(int *)(param_1 + 0x104) + 0x44) >> 3);
    }
    else {
    }
  }
  if (puVar4 != (uint *)0x0) {
    return puVar4;
  }
  piVar12 = *(int **)(param_1 + 500);
  cVar2 = *(char *)(param_1 + 0x94);
  iVar9 = *(int *)(piVar12[0x18] + -0x24);
  iVar3 = iVar9 + 8;
  if (cVar2 == '\x01') {
    iVar9 = iVar9 + 0x1c;
  }
  *(int *)(param_1 + 0xac) = iVar3;
  if (cVar2 == '\x01') {
    *(int *)(param_1 + 0xac) = iVar9;
  }
  else if (cVar2 == '\x04') {
    if (*(short *)(param_1 + 0x5c) != 10) {
      *(int *)(param_1 + 0xac) = iVar9 + 0x10;
    }
    psVar10 = *(short **)(param_1 + 0x10c);
    goto joined_r0xc0686644;
  }
  psVar10 = *(short **)(param_1 + 0x10c);
joined_r0xc0686644:
  if (psVar10 != (short *)0x0) {
    if (*psVar10 == 1) {
      *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 0x10;
    }
    else {
      if (*psVar10 != 2) {
        return (uint *)0x0;
      }
      *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 8;
    }
  }
  *(uint *)(param_1 + 0xb0) = (*(int *)(piVar12[0x18] + 0x14) + 3U & 0xfffffffc) + *piVar12 + 1;
  return (uint *)0x0;
}
