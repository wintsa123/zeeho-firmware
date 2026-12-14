// 功能：raw 写主实现：校验可写、处理分页、按格式缓存转换并调用 bus raw_write，处理异步与缓存错误。
// 名称：_regmap_raw_write
// 地址：0xc058db54
// 组件：Linux
// 反编译器：Ghidra 12.2

int _regmap_raw_write(int param_1,uint param_2,void *param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  byte *pbVar12;
  void *pvVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  size_t __n;
  int iVar18;
  uint uVar19;
  uint auStack_2c [2];

  iVar8 = *(int *)(param_1 + 0x20);
  iVar9 = *(int *)(param_1 + 0x28);
  iVar10 = *(int *)(param_1 + 0x2c);
  auStack_2c[0] = param_2;
  if (*(int *)(param_1 + 0x48) == 0) {
    warn_slowpath_null("drivers/base/regmap/regmap.c",0x54e);
  }
  pcVar11 = *(code **)(param_1 + 0xa0);
  if ((pcVar11 != (code *)0x0) && (*(uint *)(param_1 + 0x30) <= param_4)) {
    uVar15 = 0;
    while( true ) {
      iVar4 = uVar15 << (*(uint *)(param_1 + 0xe0) & 0xff);
      if ((int)*(uint *)(param_1 + 0xe0) < 0) {
        iVar4 = uVar15 * *(int *)(param_1 + 0xdc);
      }
      uVar15 = uVar15 + 1;
      iVar4 = (*pcVar11)(*(undefined4 *)(param_1 + 0x1c),iVar4 + auStack_2c[0]);
      if (iVar4 == 0) {
        return -0x16;
      }
      uVar1 = __udivsi3(param_4,*(undefined4 *)(param_1 + 0x30));
      if (uVar1 <= uVar15) break;
      pcVar11 = *(code **)(param_1 + 0xa0);
    }
  }
  if ((*(char *)(param_1 + 0xfd) == '\0') &&
     (pcVar11 = *(code **)(param_1 + 0x40), pcVar11 != (code *)0x0)) {
    uVar1 = *(uint *)(param_1 + 0x30);
    uVar15 = __udivsi3(param_4,uVar1);
    if (uVar1 <= param_4) {
      uVar19 = 0;
      pvVar13 = param_3;
      while( true ) {
        uVar2 = (*pcVar11)(pvVar13);
        iVar4 = uVar19 << (*(uint *)(param_1 + 0xe0) & 0xff);
        if ((int)*(uint *)(param_1 + 0xe0) < 0) {
          iVar4 = *(int *)(param_1 + 0xdc) * uVar19;
        }
        iVar4 = regcache_write(param_1,iVar4 + auStack_2c[0],uVar2);
        if (iVar4 != 0) {
          dev_err(*(undefined4 *)(param_1 + 0x1c),"Error in caching of register: %x ret: %d\n",
                  auStack_2c[0] + uVar19,iVar4);
          return iVar4;
        }
        uVar19 = uVar19 + 1;
        if (uVar15 <= uVar19) break;
        pcVar11 = *(code **)(param_1 + 0x40);
        pvVar13 = (void *)((int)pvVar13 + uVar1);
      }
    }
    if (*(char *)(param_1 + 0xfc) != '\0') {
      *(undefined1 *)(param_1 + 0x10c) = 1;
      return 0;
    }
  }
  uVar15 = auStack_2c[0];
  for (iVar4 = *(int *)(param_1 + 0x124); iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
LAB_c058dc4e:
    uVar1 = *(uint *)(iVar4 + 0x14);
    if (uVar1 <= auStack_2c[0]) {
      if (*(uint *)(iVar4 + 0x18) < auStack_2c[0]) goto code_r0xc058dc5e;
      iVar18 = *(int *)(param_1 + 0x30);
      iVar5 = __udivsi3(param_4,iVar18);
      iVar17 = *(int *)(iVar4 + 0x2c);
      __aeabi_uidivmod(uVar15 - uVar1,iVar17);
      iVar17 = iVar17 - extraout_r1;
      if (iVar17 < iVar5) {
        do {
          iVar5 = iVar5 - iVar17;
          iVar18 = _regmap_raw_write(param_1,uVar15,param_3,iVar18 * iVar17);
          if (iVar18 != 0) {
            return iVar18;
          }
          iVar18 = *(int *)(param_1 + 0x30);
          iVar14 = *(int *)(iVar4 + 0x2c);
          uVar15 = auStack_2c[0] + iVar17;
          param_3 = (void *)((int)param_3 + iVar18 * iVar17);
          param_4 = param_4 - iVar18 * iVar17;
          auStack_2c[0] = uVar15;
          __aeabi_uidivmod(uVar15 - *(int *)(iVar4 + 0x14),iVar14);
          iVar17 = iVar14 - extraout_r1_00;
        } while (iVar17 < iVar5);
      }
      iVar4 = _regmap_select_page(param_1,auStack_2c,iVar4,iVar5);
      if (iVar4 != 0) {
        return iVar4;
      }
      break;
    }
  }
LAB_c058dc64:
  (**(code **)(param_1 + 0x38))
            (*(undefined4 *)(param_1 + 0x20),auStack_2c[0],*(undefined4 *)(param_1 + 0xd8));
  uVar15 = *(uint *)(param_1 + 0xd4);
  if (((uVar15 != 0) && (iVar4 = *(int *)(param_1 + 0x20), iVar4 != 0)) &&
     (iVar5 = *(int *)(param_1 + 0x28), 0 < iVar5)) {
    pbVar12 = (byte *)(iVar4 + -1);
    uVar1 = 0;
    do {
      pbVar12 = pbVar12 + 1;
      uVar19 = uVar1 & 0xff;
      uVar1 = uVar1 + 8;
      *pbVar12 = (byte)(uVar15 >> uVar19) | *pbVar12;
    } while ((byte *)(iVar4 + iVar5 + -1) != pbVar12);
  }
  pvVar13 = (void *)(iVar8 + iVar9 + iVar10);
  if (param_3 == pvVar13) {
LAB_c058dda6:
    if (*(char *)(param_1 + 0x54) == '\0') {
      iVar8 = *(int *)(param_1 + 0x48);
    }
    else {
      iVar8 = *(int *)(param_1 + 0x48);
      param_3 = pvVar13;
      if (*(int *)(iVar8 + 0xc) != 0) goto LAB_c058ddbc;
    }
    iVar8 = (**(code **)(iVar8 + 4))
                      (*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x20),
                       *(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x2c) + param_4);
LAB_c058dcda:
    if (iVar8 != -0x20c) {
      if (iVar8 == 0) {
        return 0;
      }
      if (*(char *)(param_1 + 0xfd) != '\0') {
        return iVar8;
      }
      if (*(int *)(param_1 + 0x40) == 0) {
        return iVar8;
      }
      if (*(int *)(param_1 + 0xe4) == 0) {
        return iVar8;
      }
      pcVar11 = *(code **)(*(int *)(param_1 + 0xe4) + 0x20);
      if (pcVar11 == (code *)0x0) {
        return iVar8;
      }
      (*pcVar11)(param_1,auStack_2c[0],auStack_2c[0] + 1);
      return iVar8;
    }
LAB_c058de86:
    iVar8 = *(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x2c) + param_4;
    pvVar3 = (void *)__kmalloc(iVar8,0x24080c0);
    if (pvVar3 != (void *)0x0) {
      __n = *(size_t *)(param_1 + 0x28);
      mmiocpy(pvVar3,*(void **)(param_1 + 0x20),__n);
      mmiocpy((void *)(*(int *)(param_1 + 0x2c) + __n + (int)pvVar3),pvVar13,param_4);
      iVar8 = (**(code **)(*(int *)(param_1 + 0x48) + 4))
                        (*(undefined4 *)(param_1 + 0x4c),pvVar3,iVar8);
      kfree(pvVar3);
      return iVar8;
    }
LAB_c058df4c:
    iVar8 = -0xc;
  }
  else {
    if (*(size_t *)(param_1 + 0x30) == param_4) {
      mmiocpy(pvVar13,param_3,param_4);
      goto LAB_c058dda6;
    }
    if (*(char *)(param_1 + 0x54) == '\0') {
      iVar8 = *(int *)(param_1 + 0x48);
LAB_c058dcc0:
      pvVar13 = param_3;
      if (*(code **)(iVar8 + 8) != (code *)0x0) {
        iVar8 = (**(code **)(iVar8 + 8))
                          (*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x20),
                           *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x28),param_3,param_4);
        goto LAB_c058dcda;
      }
      goto LAB_c058de86;
    }
    iVar8 = *(int *)(param_1 + 0x48);
    if (*(int *)(iVar8 + 0xc) == 0) goto LAB_c058dcc0;
LAB_c058ddbc:
    disableIRQinterrupts();
    piVar16 = *(int **)(param_1 + 0x68);
    if (((int *)(param_1 + 0x68) == piVar16) || (piVar16 == (int *)0x0)) {
      piVar16 = (int *)(**(code **)(*(int *)(param_1 + 0x48) + 0x24))();
      if (piVar16 == (int *)0x0) goto LAB_c058df4c;
      pvVar3 = (void *)__kmalloc(*(undefined4 *)(param_1 + 0x24),0x24080c1);
      piVar16[3] = (int)pvVar3;
      if (pvVar3 == (void *)0x0) {
        kfree(piVar16);
        return -0xc;
      }
    }
    else {
      piVar6 = (int *)piVar16[1];
      iVar8 = *piVar16;
      *(int **)(iVar8 + 4) = piVar6;
      *piVar6 = iVar8;
      *piVar16 = 0x100;
      piVar16[1] = 0x200;
      pvVar3 = (void *)piVar16[3];
    }
    piVar16[2] = param_1;
    mmiocpy(pvVar3,*(void **)(param_1 + 0x20),
            *(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x28));
    disableIRQinterrupts();
    puVar7 = *(undefined4 **)(param_1 + 100);
    *(int **)(param_1 + 100) = piVar16;
    *piVar16 = param_1 + 0x60;
    piVar16[1] = (int)puVar7;
    *puVar7 = piVar16;
    if (pvVar13 == param_3) {
      iVar8 = (**(code **)(*(int *)(param_1 + 0x48) + 0xc))
                        (*(undefined4 *)(param_1 + 0x4c),piVar16[3],
                         *(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x2c) + param_4,0,0,piVar16);
    }
    else {
      iVar8 = (**(code **)(*(int *)(param_1 + 0x48) + 0xc))
                        (*(undefined4 *)(param_1 + 0x4c),piVar16[3],
                         *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x28),param_3,param_4,piVar16
                        );
    }
    if (iVar8 != 0) {
      dev_err(*(undefined4 *)(param_1 + 0x1c),"Failed to schedule write: %d\n",iVar8);
      disableIRQinterrupts();
      iVar9 = *piVar16;
      piVar6 = (int *)piVar16[1];
      *(int **)(iVar9 + 4) = piVar6;
      *piVar6 = iVar9;
      iVar9 = *(int *)(param_1 + 0x68);
      *(int **)(iVar9 + 4) = piVar16;
      *piVar16 = iVar9;
      piVar16[1] = param_1 + 0x68;
      *(int **)(param_1 + 0x68) = piVar16;
    }
  }
  return iVar8;
code_r0xc058dc5e:
  iVar4 = *(int *)(iVar4 + 4);
  if (iVar4 == 0) goto LAB_c058dc64;
  goto LAB_c058dc4e;
}
