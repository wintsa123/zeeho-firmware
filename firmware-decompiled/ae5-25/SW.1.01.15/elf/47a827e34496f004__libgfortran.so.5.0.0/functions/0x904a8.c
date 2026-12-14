// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0008ce4c、FUN_0008a100、FUN_0008a104、memcpy、snprintf，使用字符串 "Namelist object \'%s\' truncated on read."，并访问全局量 LAB_00090652，按多分支选择处理路径。
// 名称：FUN_000904a8
// 地址：0x904a8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000904a8(uint *param_1,uint *param_2,int param_3,int *param_4,char *param_5,int param_6,
                int param_7)

{
  int *piVar1;
  size_t __n;
  char *__s2;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  size_t sVar9;
  char *pcVar10;
  void *pvVar11;
  int iVar12;
  undefined4 *puVar13;
  int *piVar14;
  int iVar15;
  size_t sVar16;
  uint *puVar17;
  int iVar18;
  undefined4 *extraout_r12;
  undefined4 *puVar19;
  bool bVar20;
  undefined4 local_214;
  uint local_210;
  char local_20c [12];
  uint local_200;
  uint local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4 [6];
  undefined4 local_1dc;
  undefined4 uStack_1d8;
  undefined4 local_1d4;
  undefined4 local_128;
  undefined1 auStack_124 [256];

  if (((*(byte *)((int)param_1 + 0xc9) & 4) != 0) || (param_2[5] == 0)) {
    return 1;
  }
  param_1[0x35] = *(byte *)((int)param_1 + 0xc9) & 4;
  param_1[0x28] = param_1[0x28] + 1;
  FUN_0008ce4c();
  uVar6 = param_2[6];
  uVar3 = *param_2;
  switch(uVar3) {
  case 1:
  case 2:
    __n = uVar6;
    break;
  case 3:
    __n = FUN_0008a100(uVar6);
    uVar3 = *param_2;
    break;
  case 4:
    __n = FUN_0008a104(uVar6);
    uVar3 = *param_2;
    break;
  default:
    __n = 0;
    break;
  case 6:
    if (param_7 == 0) {
      __n = param_2[9];
    }
    else {
      __n = (param_7 - param_6) + 1;
    }
  }
  uVar7 = param_2[7];
  if ((uVar3 & 0xfffffffd) != 5) goto LAB_00090652;
LAB_0009053a:
  if (param_2[3] == 0) goto LAB_00090652;
  if (uVar3 == 7) {
    local_200 = *(uint *)param_2[2];
  }
  else {
    local_200 = param_2[2];
  }
  if ((int)uVar7 < 1) {
    pvVar11 = (void *)0x0;
  }
  else {
    piVar4 = (int *)(param_2[10] + 4);
    piVar2 = (int *)param_2[0xb];
    do {
      piVar1 = piVar4 + -1;
      iVar18 = *piVar4;
      piVar4 = piVar4 + 3;
      piVar14 = piVar2 + 4;
      local_200 = param_2[8] * *piVar1 * (*piVar2 - iVar18) + local_200;
      piVar2 = piVar14;
    } while ((int *)param_2[0xb] + uVar7 * 4 != piVar14);
    pvVar11 = (void *)0x0;
  }
LAB_0009058c:
  uVar3 = param_1[0x35];
  param_1[0x35] = uVar3 - 1;
  if ((int)(uVar3 - 1) < 1) goto LAB_00090690;
LAB_0009059a:
  *param_4 = (int)param_2;
  if ((int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1d) < 0) {
    *(byte *)((int)param_1 + 0xca) = *(byte *)((int)param_1 + 0xca) & 0xfd;
    return 1;
  }
  uVar3 = param_1[0x38];
  if (uVar3 == 0) {
    *(byte *)((int)param_1 + 0xca) = *(byte *)((int)param_1 + 0xca) & 0xfd;
    uVar7 = param_2[7];
    goto joined_r0x00090832;
  }
  if (uVar3 < 5) {
    memcpy(pvVar11,param_1 + 0x40,__n);
  }
  else if (uVar3 == 6) {
    sVar16 = param_1[0x37];
    if ((int)__n < (int)sVar16) {
      if (DAT_000c49cc != 0) {
        snprintf(param_5,200,"Namelist object \'%s\' truncated on read.",(char *)param_2[1]);
        FUN_00023e68(param_1,param_5);
      }
      if (*(int *)(param_1[0x27] + 0x5c) == 0) {
        sVar16 = __n;
        goto LAB_0009087a;
      }
      memcpy((void *)(param_6 + -1 + (int)pvVar11),(void *)param_1[0x39],__n);
    }
    else if (*(int *)(param_1[0x27] + 0x5c) == 0) {
LAB_0009087a:
      puVar13 = (undefined4 *)((int)pvVar11 + (param_6 + 0x3fffffff) * 4);
      if (0 < (int)sVar16) {
        puVar19 = puVar13 + -1;
        sVar9 = 0;
        puVar5 = (undefined4 *)param_1[0x39];
        do {
          sVar9 = sVar9 + 1;
          puVar19 = puVar19 + 1;
          *puVar19 = *puVar5;
          puVar5 = puVar5 + 1;
        } while (sVar16 != sVar9);
        puVar13 = puVar13 + sVar16;
      }
      if ((int)sVar16 < (int)__n) {
        iVar18 = 0;
        do {
          iVar18 = iVar18 + 1;
          *puVar13 = 0x20;
          puVar13 = puVar13 + 1;
        } while (iVar18 != __n - sVar16);
      }
    }
    else {
      pvVar11 = (void *)((int)pvVar11 + param_6 + -1);
      memcpy(pvVar11,(void *)param_1[0x39],sVar16);
      if ((int)sVar16 < (int)__n) {
        memset((void *)((int)pvVar11 + sVar16),0x20,__n - sVar16);
      }
    }
  }
  if ((int)((uint)*(byte *)((int)param_1 + 0xca) << 0x1e) < 0) {
    *(byte *)((int)param_1 + 0xca) = *(byte *)((int)param_1 + 0xca) ^ 2;
  }
  uVar7 = param_2[7];
joined_r0x00090832:
  if ((int)uVar7 < 1) {
LAB_000907b6:
    if ((int)param_1[0x35] < 2) {
      return 1;
    }
    snprintf(param_5,200,"Repeat count too large for namelist object %s",(char *)param_2[1]);
    return 0;
  }
  piVar2 = (int *)param_2[0xb];
  iVar12 = 1;
  iVar18 = 1;
  iVar15 = piVar2[3];
  do {
    iVar18 = iVar15 * iVar18 + *piVar2;
    *piVar2 = iVar18;
    if (iVar15 < 1) {
      if ((iVar15 != 0) && (iVar18 < piVar2[2])) goto LAB_000905ec;
LAB_00090612:
      if ((int)uVar7 <= iVar12) break;
      iVar15 = piVar2[7];
      iVar18 = 0;
    }
    else {
      if (iVar18 <= piVar2[2]) goto LAB_00090612;
LAB_000905ec:
      *piVar2 = piVar2[1];
      if ((int)uVar7 <= iVar12) goto LAB_000907b6;
      iVar15 = piVar2[7];
      iVar18 = 1;
    }
    piVar2 = piVar2 + 4;
    iVar12 = iVar12 + 1;
  } while( true );
  uVar3 = *param_2;
  if ((uVar3 & 0xfffffffd) == 5) goto LAB_0009053a;
LAB_00090652:
  pvVar11 = (void *)(param_2[2] + param_3);
  if ((int)uVar7 < 1) goto LAB_0009058c;
  piVar4 = (int *)(param_2[10] + 4);
  piVar2 = (int *)param_2[0xb];
  do {
    piVar1 = piVar4 + -1;
    iVar18 = *piVar4;
    piVar4 = piVar4 + 3;
    piVar14 = piVar2 + 4;
    pvVar11 = (void *)(param_2[8] * *piVar1 * (*piVar2 - iVar18) + (int)pvVar11);
    piVar2 = piVar14;
  } while ((int *)param_2[0xb] + uVar7 * 4 != piVar14);
  uVar3 = param_1[0x35];
  param_1[0x35] = uVar3 - 1;
  if (0 < (int)(uVar3 - 1)) goto LAB_0009059a;
LAB_00090690:
  if ((int)((uint)(byte)param_1[0x32] << 0x19) < 0) {
    return 1;
  }
  if (((int)((uint)(byte)param_1[0x32] << 0x18) < 0) &&
     (FUN_0008d088(param_1), (int)((uint)(byte)param_1[0x32] << 0x19) < 0)) {
    return 1;
  }
  param_1[0x38] = 0;
  if ((void *)param_1[0x39] != (void *)0x0) {
    free((void *)param_1[0x39]);
    param_1[0x39] = 0;
    param_1[0x37] = 0;
  }
  switch(*param_2) {
  case 1:
    FUN_0008d5ac(param_1,uVar6);
    break;
  case 2:
    FUN_0008e8f4(param_1,uVar6);
    break;
  case 3:
    FUN_0008eda4(param_1,pvVar11,uVar6);
    memcpy(param_1 + 0x40,pvVar11,__n);
    break;
  case 4:
    FUN_0008e458(param_1,pvVar11,uVar6,__n);
    memcpy(param_1 + 0x40,pvVar11,__n);
    break;
  case 5:
  case 7:
    pcVar8 = (code *)param_2[3];
    if (pcVar8 == (code *)0x0) {
      sVar16 = strlen((char *)param_2[1]);
      __s2 = (char *)FUN_0002298c(sVar16 + 2);
      memcpy(__s2,(void *)param_2[1],sVar16);
      *(byte *)((int)param_1 + 0xca) = *(byte *)((int)param_1 + 0xca) & 0xfd;
      uVar3 = param_2[0xc];
      (__s2 + sVar16)[0] = '%';
      (__s2 + sVar16)[1] = '\0';
      if (uVar3 != 0) {
        do {
          pcVar10 = *(char **)(uVar3 + 4);
          iVar18 = strncmp(pcVar10,__s2,sVar16 + 1);
          if (iVar18 != 0) break;
          pcVar10 = strchr(pcVar10 + sVar16 + 1,0x25);
          if ((pcVar10 == (char *)0x0) &&
             ((iVar18 = FUN_000904a8(param_1,uVar3,(int)pvVar11 - param_2[2],param_4,param_5,param_6
                                     ,param_7), iVar18 == 0 ||
              ((int)((uint)(byte)param_1[0x32] << 0x19) < 0)))) {
            free(__s2);
            return iVar18;
          }
          uVar3 = *(uint *)(uVar3 + 0x30);
        } while (uVar3 != 0);
      }
      free(__s2);
      uVar7 = param_2[7];
    }
    else {
      puVar13 = (undefined4 *)param_1[0x27];
      local_214 = *puVar13;
      builtin_strncpy(local_20c,"NAMELIST",9);
      local_128 = 0;
      memset(auStack_124,0,0xfc);
      local_1fc = param_2[4];
      puVar17 = &local_210;
      local_1dc = 0;
      uStack_1d8 = 1;
      local_210 = 0;
      if ((*param_1 & 0x20) != 0) {
        puVar17 = (uint *)param_1[6];
      }
      local_1f4[0] = 0;
      local_1d4 = 0;
      local_1f8 = 0;
      bVar20 = (int)(*param_1 << 0x19) < 0;
      if (bVar20) {
        uVar3 = param_1[4];
        puVar19 = (undefined4 *)param_1[5];
      }
      else {
        uVar3 = 0x100;
        puVar19 = extraout_r12;
      }
      if (!bVar20) {
        puVar19 = &local_128;
      }
      puVar13[0x74] = puVar13[0x74] + 1;
      (*pcVar8)(&local_200,&local_214,local_20c,local_1f4,puVar17,puVar19,8,uVar3);
      uVar7 = param_2[7];
      iVar18 = *(int *)(param_1[0x27] + 0x1d0);
      param_1[0x33] = *puVar17;
      *(int *)(param_1[0x27] + 0x1d0) = iVar18 + -1;
    }
    goto joined_r0x00090832;
  case 6:
    FUN_0008fb20(param_1);
    break;
  default:
    snprintf(param_5,200,"Bad type for namelist object %s",(char *)param_2[1]);
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(param_1,param_5);
  }
  goto LAB_0009059a;
}
