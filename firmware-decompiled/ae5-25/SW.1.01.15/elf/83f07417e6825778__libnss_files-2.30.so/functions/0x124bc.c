// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __libc_readline_unlocked、coprocessor_movefromRt、__ctype_b_loc、strlen、strpbrk，使用字符串 "# "，并访问全局量 LAB_000124e0，根据条件分支处理。
// 名称：FUN_000124bc
// 地址：0x124bc
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_000124bc(undefined4 param_1,undefined4 *param_2,int *param_3,uint param_4,int *param_5,
            undefined4 *param_6,int param_7)

{
  int iVar1;
  ushort **ppuVar2;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  ushort *puVar7;
  byte *__s;
  undefined4 uVar8;
  byte *pbVar9;
  int *piVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 in_cr0;
  undefined4 in_cr13;
  byte *local_30;

  pbVar13 = (byte *)((int)param_3 + param_4);
  pbVar9 = (byte *)(param_3 + 6);
  if (param_4 < 0x1a) {
    *param_5 = 0x22;
    *param_6 = 0xffffffff;
    return 0xfffffffe;
  }
LAB_000124e0:
  do {
    do {
      iVar1 = __libc_readline_unlocked(param_1,pbVar9,(int)pbVar13 - (int)pbVar9);
      if (iVar1 < 0) {
        piVar10 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *param_5 = *piVar10;
        *param_6 = 0xffffffff;
        if (*param_5 == 0x22) {
          uVar8 = 0xfffffffe;
        }
        else {
          uVar8 = 0xffffffff;
        }
        return uVar8;
      }
      if (iVar1 == 0) {
        *param_6 = 1;
        return 0;
      }
      ppuVar2 = __ctype_b_loc();
      pbVar11 = pbVar9;
      do {
        __s = pbVar11;
        uVar6 = (uint)*__s;
        pbVar11 = __s + 1;
      } while ((int)((uint)(*ppuVar2)[uVar6] << 0x12) < 0);
    } while (uVar6 == 0x23 || uVar6 == 0);
    *param_5 = 0x16;
    if (__s < pbVar13 && pbVar9 <= __s) {
      sVar5 = strlen((char *)__s);
      local_30 = __s + sVar5 + 1;
    }
    else {
      local_30 = pbVar9;
    }
    pcVar3 = strpbrk((char *)__s,"#\n");
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
    }
    uVar6 = (uint)*__s;
    pbVar11 = __s;
    if (uVar6 != 0) {
LAB_0001255a:
      if (-1 < (int)((uint)(*ppuVar2)[uVar6] << 0x12)) goto LAB_00012554;
      *pbVar11 = 0;
      do {
        pbVar11 = pbVar11 + 1;
      } while ((int)((uint)(*ppuVar2)[*pbVar11] << 0x12) < 0);
    }
LAB_00012576:
    if (param_7 != 0) {
      iVar4 = inet_pton(param_7,(char *)__s,param_3);
      if (0 < iVar4) {
        param_2[2] = param_7;
        if (param_7 == 2) {
          uVar8 = 4;
        }
        else {
          uVar8 = 0x10;
        }
        goto LAB_000125a0;
      }
      if ((((param_7 == 2) && (iVar4 = inet_pton(10,(char *)__s,param_3), 0 < iVar4)) &&
          (*param_3 == 0)) && (param_3[1] == 0)) {
        if (param_3[2] == -0x10000) {
          uVar8 = 4;
          *param_3 = param_3[3];
          param_2[2] = 2;
          goto LAB_000125a0;
        }
        if ((param_3[2] == 0) && (param_3[3] == 0x1000000)) {
          *param_3 = 0x100007f;
          uVar8 = 4;
          param_2[2] = 2;
          goto LAB_000125a0;
        }
      }
      goto LAB_000124e0;
    }
    iVar4 = inet_pton(2,(char *)__s,param_3);
    if (0 < iVar4) {
      param_2[2] = 2;
      uVar8 = 4;
      goto LAB_000125a0;
    }
    iVar4 = inet_pton(10,(char *)__s,param_3);
  } while (iVar4 < 1);
  param_2[2] = 10;
  uVar8 = 0x10;
LAB_000125a0:
  param_2[3] = uVar8;
  param_3[4] = (int)param_3;
  param_3[5] = 0;
  param_2[4] = param_3 + 4;
  *param_2 = pbVar11;
  uVar6 = (uint)*pbVar11;
  if (uVar6 != 0) {
LAB_000125c8:
    if (-1 < (int)((uint)(*ppuVar2)[uVar6] << 0x12)) goto LAB_000125c0;
    *pbVar11 = 0;
    do {
      pbVar11 = pbVar11 + 1;
      uVar6 = (uint)*pbVar11;
    } while (((*ppuVar2)[uVar6] & 0x2000) != 0);
    puVar14 = (undefined4 *)((uint)(local_30 + 3) & 0xfffffffc);
    if (pbVar13 < puVar14 + 2) goto LAB_0001265e;
    puVar15 = puVar14;
    while (uVar6 != 0) {
      puVar7 = *ppuVar2;
      uVar6 = (uint)puVar7[uVar6];
      if ((int)(uVar6 << 0x12) < 0) {
        do {
          pbVar11 = pbVar11 + 1;
          uVar6 = (uint)puVar7[*pbVar11];
        } while ((int)(uVar6 << 0x12) < 0);
        pbVar9 = pbVar11;
        if (*pbVar11 != 0) goto LAB_0001261c;
      }
      else {
LAB_0001261c:
        pbVar9 = pbVar11;
        if ((uVar6 & 0x2000) == 0) {
          do {
            pbVar9 = pbVar9 + 1;
            if (*pbVar9 == 0) {
              if (pbVar9 <= pbVar11) goto joined_r0x0001265c;
              goto LAB_00012636;
            }
          } while ((puVar7[*pbVar9] & 0x2000) == 0);
        }
        puVar12 = puVar15;
        if (pbVar11 < pbVar9) {
LAB_00012636:
          puVar12 = puVar15 + 1;
          *puVar15 = pbVar11;
        }
        puVar15 = puVar12;
        if (*pbVar9 != 0) {
          *pbVar9 = 0;
          pbVar9 = pbVar9 + 1;
        }
      }
joined_r0x0001265c:
      pbVar11 = pbVar9;
      if (pbVar13 < puVar15 + 2) goto LAB_0001265e;
      uVar6 = (uint)*pbVar11;
    }
    goto LAB_000126c4;
  }
LAB_000126b0:
  puVar15 = (undefined4 *)((uint)(local_30 + 3) & 0xfffffffc);
  if (pbVar13 < puVar15 + 2) {
LAB_0001265e:
    *param_5 = 0x22;
  }
  else {
    puVar14 = puVar15;
LAB_000126c4:
    *puVar15 = 0;
    if (puVar14 != (undefined4 *)0x0) {
      param_2[1] = puVar14;
      return 1;
    }
    if (*param_5 != 0x22) goto LAB_000127ae;
  }
  iVar1 = __fseeko64(param_1,1,-iVar1,-iVar1 >> 0x1f,1);
  if (iVar1 != 0) {
    piVar10 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar1 = *piVar10;
    if (iVar1 == 0x22) {
      iVar1 = 0x16;
    }
    *param_5 = iVar1;
    *param_6 = 0xffffffff;
    return 0xffffffff;
  }
LAB_000127ae:
  *param_6 = 0xffffffff;
  return 0xfffffffe;
LAB_00012554:
  pbVar11 = pbVar11 + 1;
  uVar6 = (uint)*pbVar11;
  if (uVar6 == 0) goto LAB_00012576;
  goto LAB_0001255a;
LAB_000125c0:
  pbVar11 = pbVar11 + 1;
  uVar6 = (uint)*pbVar11;
  if (uVar6 == 0) goto LAB_000126b0;
  goto LAB_000125c8;
}
