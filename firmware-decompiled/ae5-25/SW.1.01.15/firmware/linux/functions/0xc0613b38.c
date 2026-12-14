// 功能：创建 MTD 拼接设备：根据多个源 MTD 计算总大小与最大擦除块，校验类型/flags/OOB/ECC 一致性，生成合并擦除区域表并填充 mtd 结构及读写/擦除操作。
// 名称：mtd_concat_create
// 地址：0xc0613b38
// 组件：Linux
// 反编译器：Ghidra 12.2

char * mtd_concat_create(int *param_1,int param_2,undefined4 param_3)

{
  longlong lVar1;
  longlong lVar2;
  char *pcVar3;
  longlong *plVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  bool bVar15;
  int iStack_34;

  printk(&DAT_c076de78);
  for (iVar12 = 0; iVar12 < param_2; iVar12 = iVar12 + 1) {
    printk(&DAT_c076de98,iVar12,*(undefined4 *)(param_1[iVar12] + 0x38));
  }
  printk(&DAT_c076dea8,param_3);
  pcVar3 = (char *)__kmalloc((param_2 + 0x90) * 4,0x24080c0);
  if (pcVar3 == (char *)0x0) {
    printk("memory allocation error while creating concatenated device \"%s\"\n",param_3);
  }
  else {
    pcVar5 = (char *)*param_1;
    *(char **)(pcVar3 + 0x23c) = pcVar3 + 0x240;
    iVar12 = 0;
    *pcVar3 = *pcVar5;
    *(undefined4 *)(pcVar3 + 4) = *(undefined4 *)(pcVar5 + 4);
    uVar11 = *(undefined4 *)(pcVar5 + 0xc);
    *(undefined4 *)(pcVar3 + 8) = *(undefined4 *)(pcVar5 + 8);
    *(undefined4 *)(pcVar3 + 0xc) = uVar11;
    *(undefined4 *)(pcVar3 + 0x10) = *(undefined4 *)(pcVar5 + 0x10);
    *(undefined4 *)(pcVar3 + 0x14) = *(undefined4 *)(pcVar5 + 0x14);
    uVar6 = 0;
    while (iVar12 < param_2) {
      piVar14 = param_1 + iVar12;
      iVar12 = iVar12 + 1;
      if (uVar6 < *(uint *)(*piVar14 + 0x18)) {
        uVar6 = *(uint *)(*piVar14 + 0x18);
      }
    }
    *(uint *)(pcVar3 + 0x18) = uVar6;
    *(undefined4 *)(pcVar3 + 0xe8) = *(undefined4 *)(pcVar5 + 0xe8);
    *(undefined4 *)(pcVar3 + 0x1c) = *(undefined4 *)(pcVar5 + 0x1c);
    *(undefined4 *)(pcVar3 + 0x20) = *(undefined4 *)(pcVar5 + 0x20);
    if (*(int *)(pcVar5 + 0x94) != 0) {
      pcVar3[0x94] = '%';
      pcVar3[0x95] = -0x6b;
      pcVar3[0x96] = 'Z';
      pcVar3[0x97] = -0x40;
    }
    if (*(int *)(pcVar5 + 0x74) != 0) {
      pcVar3[0x74] = '\t';
      pcVar3[0x75] = -0x6c;
      pcVar3[0x76] = 'Z';
      pcVar3[0x77] = -0x40;
    }
    if (*(int *)(pcVar5 + 0x78) != 0) {
      pcVar3[0x78] = '%';
      pcVar3[0x79] = -0x6d;
      pcVar3[0x7a] = 'Z';
      pcVar3[0x7b] = -0x40;
    }
    if (*(int *)(pcVar5 + 0xac) != 0) {
      pcVar3[0xac] = -0x2b;
      pcVar3[0xad] = -0x6e;
      pcVar3[0xae] = 'Z';
      pcVar3[0xaf] = -0x40;
    }
    if (*(int *)(pcVar5 + 0xb0) != 0) {
      pcVar3[0xb0] = '}';
      pcVar3[0xb1] = -0x6e;
      pcVar3[0xb2] = 'Z';
      pcVar3[0xb3] = -0x40;
    }
    uVar11 = *(undefined4 *)(pcVar5 + 0xe0);
    *(char **)(pcVar3 + 0x240) = pcVar5;
    *(undefined4 *)(pcVar3 + 0xe0) = uVar11;
    piVar14 = param_1;
    for (iVar12 = 1; piVar14 = piVar14 + 1, iVar12 < param_2; iVar12 = iVar12 + 1) {
      pcVar5 = (char *)*piVar14;
      if (*pcVar3 != *pcVar5) {
        kfree(pcVar3);
        printk("Incompatible device type on \"%s\"\n",*(undefined4 *)(*piVar14 + 0x38));
        return (char *)0x0;
      }
      uVar6 = *(uint *)(pcVar3 + 4);
      uVar9 = *(uint *)(pcVar5 + 4);
      if (uVar6 != uVar9) {
        if (((uVar6 ^ uVar9) & 0xfffffbff) != 0) {
          kfree(pcVar3);
          printk("Incompatible device flags on \"%s\"\n",*(undefined4 *)(*piVar14 + 0x38));
          return (char *)0x0;
        }
        *(uint *)(pcVar3 + 4) = uVar9 & 0x400 | uVar6;
      }
      uVar9 = *(uint *)(pcVar5 + 8);
      iVar7 = *(int *)(pcVar5 + 0xc);
      uVar6 = *(uint *)(pcVar3 + 8);
      *(uint *)(pcVar3 + 8) = uVar6 + uVar9;
      *(uint *)(pcVar3 + 0xc) = *(int *)(pcVar3 + 0xc) + iVar7 + (uint)CARRY4(uVar6,uVar9);
      *(int *)(pcVar3 + 0xe0) = *(int *)(pcVar5 + 0xe0) + *(int *)(pcVar3 + 0xe0);
      if ((((*(int *)(pcVar3 + 0x14) != *(int *)(pcVar5 + 0x14)) ||
           (*(int *)(pcVar3 + 0xe8) != *(int *)(pcVar5 + 0xe8))) ||
          (*(int *)(pcVar3 + 0x1c) != *(int *)(pcVar5 + 0x1c))) ||
         (((*(int *)(pcVar3 + 0x74) == 0) != (*(int *)(pcVar5 + 0x74) == 0) ||
          ((*(int *)(pcVar3 + 0x78) == 0) != (*(int *)(pcVar5 + 0x78) == 0))))) {
        kfree(pcVar3);
        printk("Incompatible OOB or ECC data on \"%s\"\n",*(undefined4 *)(*piVar14 + 0x38));
        return (char *)0x0;
      }
      *(char **)(*(int *)(pcVar3 + 0x23c) + iVar12 * 4) = pcVar5;
    }
    iVar7 = *param_1;
    uVar11 = *(undefined4 *)(iVar7 + 0x40);
    *(int *)(pcVar3 + 0x238) = param_2;
    pcVar3[0x68] = 'm';
    pcVar3[0x69] = -0x6f;
    pcVar3[0x6a] = 'Z';
    pcVar3[0x6b] = -0x40;
    *(undefined4 *)(pcVar3 + 0x40) = uVar11;
    pcVar3[0x6c] = -0x5b;
    pcVar3[0x6d] = -0x70;
    pcVar3[0x6e] = 'Z';
    pcVar3[0x6f] = -0x40;
    pcVar3[0x98] = 'i';
    pcVar3[0x99] = -0x72;
    pcVar3[0x9a] = 'Z';
    pcVar3[0x9b] = -0x40;
    pcVar3[0x9c] = '\x05';
    pcVar3[0x9d] = -0x70;
    pcVar3[0x9e] = 'Z';
    pcVar3[0x9f] = -0x40;
    pcVar3[0xa0] = 'e';
    pcVar3[0xa1] = -0x71;
    pcVar3[0xa2] = 'Z';
    pcVar3[0xa3] = -0x40;
    pcVar3[0xb4] = -0x6b;
    pcVar3[0xb5] = -0x72;
    pcVar3[0xb6] = 'Z';
    pcVar3[0xb7] = -0x40;
    *(undefined4 *)(pcVar3 + 0x38) = param_3;
    pcVar3[0x58] = -0x33;
    pcVar3[0x59] = -0x6a;
    pcVar3[0x5a] = 'Z';
    pcVar3[0x5b] = -0x40;
    iVar12 = 1;
    pcVar3[0xb8] = -0x37;
    pcVar3[0xb9] = -0x72;
    pcVar3[0xba] = 'Z';
    pcVar3[0xbb] = -0x40;
    pcVar3[100] = '\x19';
    pcVar3[0x65] = -0x71;
    pcVar3[0x66] = 'Z';
    pcVar3[0x67] = -0x40;
    uVar6 = *(uint *)(iVar7 + 0x10);
    uVar9 = uVar6;
    for (iVar7 = 0; iVar7 < param_2; iVar7 = iVar7 + 1) {
      iVar13 = param_1[iVar7];
      if (*(int *)(iVar13 + 0x50) == 0) {
        uVar10 = *(uint *)(iVar13 + 0x10);
        bVar15 = uVar10 != uVar6;
        uVar6 = uVar10;
        if ((bVar15) && (iVar12 = iVar12 + 1, uVar9 < uVar10)) {
          uVar9 = uVar10;
        }
      }
      else {
        for (iVar8 = 0; iVar8 < *(int *)(iVar13 + 0x50); iVar8 = iVar8 + 1) {
          uVar10 = *(uint *)(iVar8 * 0x18 + *(int *)(iVar13 + 0x54) + 8);
          if ((uVar10 != uVar6) && (iVar12 = iVar12 + 1, uVar9 < uVar10)) {
            uVar9 = uVar10;
          }
          uVar6 = uVar10;
        }
      }
    }
    if (iVar12 == 1) {
      *(uint *)(pcVar3 + 0x10) = uVar6;
      pcVar3[0x50] = '\0';
      pcVar3[0x51] = '\0';
      pcVar3[0x52] = '\0';
      pcVar3[0x53] = '\0';
    }
    else {
      *(int *)(pcVar3 + 0x50) = iVar12;
      *(uint *)(pcVar3 + 0x10) = uVar9;
      plVar4 = (longlong *)__kmalloc(iVar12 * 0x18,0x24000c0);
      *(longlong **)(pcVar3 + 0x54) = plVar4;
      if (plVar4 == (longlong *)0x0) {
        kfree(pcVar3);
        printk("memory allocation error while creating erase region list for device \"%s\"\n",
               param_3);
        return (char *)0x0;
      }
      lVar1 = 0;
      lVar2 = 0;
      uVar6 = *(uint *)(*param_1 + 0x10);
      for (iStack_34 = 0; iStack_34 < param_2; iStack_34 = iStack_34 + 1) {
        iVar12 = *param_1;
        if (*(int *)(iVar12 + 0x50) == 0) {
          if (*(uint *)(iVar12 + 0x10) != uVar6) {
            uVar11 = (undefined4)(lVar1 - lVar2);
            *plVar4 = lVar2;
            *(uint *)(plVar4 + 1) = uVar6;
            if ((int)((ulonglong)(lVar1 - lVar2) >> 0x20) == 0) {
              uVar11 = __udivsi3(uVar11,uVar6);
            }
            else {
              __do_div64(uVar11);
              uVar11 = extraout_r2;
            }
            *(undefined4 *)((int)plVar4 + 0xc) = uVar11;
            plVar4 = plVar4 + 3;
            uVar6 = *(uint *)(iVar12 + 0x10);
            lVar2 = lVar1;
          }
          lVar1 = lVar1 + *(longlong *)(iVar12 + 8);
        }
        else {
          for (iVar7 = 0; iVar7 < *(int *)(*param_1 + 0x50); iVar7 = iVar7 + 1) {
            iVar13 = iVar7 * 0x18;
            if (*(uint *)(*(int *)(*param_1 + 0x54) + iVar13 + 8) != uVar6) {
              uVar11 = (undefined4)(lVar1 - lVar2);
              *plVar4 = lVar2;
              *(uint *)(plVar4 + 1) = uVar6;
              if ((int)((ulonglong)(lVar1 - lVar2) >> 0x20) == 0) {
                uVar11 = __udivsi3(uVar11,uVar6);
              }
              else {
                __do_div64(uVar11);
                uVar11 = extraout_r2_00;
              }
              *(undefined4 *)((int)plVar4 + 0xc) = uVar11;
              plVar4 = plVar4 + 3;
              uVar6 = *(uint *)(*(int *)(iVar12 + 0x54) + iVar13 + 8);
              lVar2 = lVar1;
            }
            lVar1 = (ulonglong)uVar6 * (ulonglong)*(uint *)(iVar13 + *(int *)(iVar12 + 0x54) + 0xc)
                    + lVar1;
          }
        }
        param_1 = param_1 + 1;
      }
      uVar11 = (undefined4)(lVar1 - lVar2);
      *plVar4 = lVar2;
      *(uint *)(plVar4 + 1) = uVar6;
      if ((int)((ulonglong)(lVar1 - lVar2) >> 0x20) == 0) {
        uVar11 = __udivsi3(uVar11,uVar6);
      }
      else {
        __do_div64(uVar11);
        uVar11 = extraout_r2_01;
      }
      *(undefined4 *)((int)plVar4 + 0xc) = uVar11;
    }
  }
  return pcVar3;
}
