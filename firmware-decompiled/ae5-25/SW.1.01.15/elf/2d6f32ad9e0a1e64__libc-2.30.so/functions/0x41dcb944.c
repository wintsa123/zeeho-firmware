// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dcb864、coprocessor_movefromRt、strncasecmp、strnlen，操作全局量 LAB_41dcbb20、LAB_41dcbbc8，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dcb944
// 地址：0x41dcb944
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

byte * FUN_41dcb944(int param_1,byte *param_2,char *param_3,byte *param_4)

{
  byte *__n;
  int iVar1;
  size_t sVar2;
  int iVar3;
  byte *pbVar4;
  byte **ppbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  char *pcVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  bool bVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  byte *local_42c;
  byte *local_428 [257];

  ppbVar5 = &local_42c;
  __n = (byte *)FUN_41dcb864(param_3,param_4,ppbVar5);
  do {
    ppbVar5 = ppbVar5 + 1;
    *ppbVar5 = param_4;
  } while (local_428 + 0xff != ppbVar5);
  if (param_4 == (byte *)0x0) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = *(int *)((undefined *)0xc + iVar3);
  }
  else {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    pbVar4 = (byte *)(param_3 + -1);
    iVar3 = *(int *)((undefined *)0xc + iVar3);
    do {
      pbVar4 = pbVar4 + 1;
      local_428[*(int *)(iVar3 + (uint)*pbVar4 * 4)] =
           (byte *)(param_3 + (int)(param_4 + ~(uint)pbVar4));
    } while ((byte *)(param_3 + (int)(param_4 + -1)) != pbVar4);
  }
  iVar1 = strncasecmp(param_3,param_3 + (int)local_42c,(size_t)__n);
  if (iVar1 != 0) {
    pbVar4 = (byte *)0x0;
    pbVar6 = __n + -1;
    pbVar13 = param_4 + -(int)__n;
    if (param_4 + -(int)__n < __n) {
      pbVar13 = __n;
    }
    local_42c = pbVar13 + 1;
LAB_41dcbb20:
    do {
      while( true ) {
        pbVar11 = pbVar4 + (int)param_4;
        if (param_2 < pbVar11) {
          sVar2 = strnlen((char *)(param_2 + param_1),(size_t)(param_4 + 0x200));
          param_2 = param_2 + sVar2;
          if (param_2 < pbVar11) {
            return (byte *)0x0;
          }
        }
        if (local_428[*(int *)(iVar3 + (uint)pbVar11[param_1 + -1] * 4)] == (byte *)0x0) break;
        pbVar4 = pbVar4 + (int)local_428[*(int *)(iVar3 + (uint)pbVar11[param_1 + -1] * 4)];
      }
      pbVar11 = (byte *)(param_3 + (int)__n);
      pbVar12 = __n + (int)pbVar4 + param_1;
      for (pbVar9 = __n; pbVar9 < param_4 + -1; pbVar9 = pbVar9 + 1) {
        if (*(int *)(iVar3 + (uint)*pbVar12 * 4) != *(int *)(iVar3 + (uint)*pbVar11 * 4)) {
          pbVar4 = pbVar4 + (1 - (int)__n) + (int)pbVar9;
          goto LAB_41dcbb20;
        }
        pbVar11 = pbVar11 + 1;
        pbVar12 = pbVar12 + 1;
      }
      if (pbVar6 == (byte *)0xffffffff) {
LAB_41dcbbc8:
        return pbVar4 + param_1;
      }
      pcVar10 = param_3 + (int)pbVar6 + -1;
      pbVar11 = pbVar6 + (int)pbVar4 + param_1;
      while( true ) {
        pbVar12 = (byte *)(pcVar10 + 1);
        pcVar10 = pcVar10 + -1;
        if (*(int *)(iVar3 + (uint)*pbVar11 * 4) != *(int *)(iVar3 + (uint)*pbVar12 * 4)) break;
        pbVar11 = pbVar11 + -1;
        if ((int)(pcVar10 + (int)__n) - (int)(param_3 + (int)pbVar6) == -1) goto LAB_41dcbbc8;
      }
      pbVar4 = pbVar4 + (int)(pbVar13 + 1);
    } while( true );
  }
  pbVar6 = __n + -1;
  pbVar4 = (byte *)0x0;
  pbVar13 = (byte *)0x0;
LAB_41dcb9ee:
  pbVar11 = pbVar4 + (int)param_4;
  if (pbVar11 <= param_2) goto LAB_41dcba06;
  do {
    sVar2 = strnlen((char *)(param_2 + param_1),(size_t)(param_4 + 0x200));
    param_2 = param_2 + sVar2;
    if (param_2 < pbVar11) {
      return (byte *)0x0;
    }
LAB_41dcba06:
    do {
      pbVar11 = local_428[*(int *)(iVar3 + (uint)pbVar11[param_1 + -1] * 4)];
      if (pbVar11 == (byte *)0x0) {
        pbVar11 = __n;
        if (__n < pbVar13) {
          pbVar11 = pbVar13;
        }
        pbVar12 = (byte *)(param_3 + (int)pbVar11);
        pbVar9 = pbVar11 + (int)pbVar4 + param_1;
        goto joined_r0x41dcba4a;
      }
      bVar14 = pbVar13 != (byte *)0x0;
      pbVar13 = (byte *)0x0;
      if (bVar14 && pbVar11 < local_42c) {
        pbVar11 = param_4 + -(int)local_42c;
      }
      pbVar4 = pbVar4 + (int)pbVar11;
      pbVar11 = pbVar4 + (int)param_4;
    } while (pbVar11 <= param_2);
  } while( true );
joined_r0x41dcba4a:
  if (param_4 + -1 <= pbVar11) goto LAB_41dcba74;
  if (*(int *)(iVar3 + (uint)*pbVar9 * 4) != *(int *)(iVar3 + (uint)*pbVar12 * 4)) {
    pbVar13 = (byte *)0x0;
    pbVar4 = pbVar4 + (1 - (int)__n) + (int)pbVar11;
    goto LAB_41dcb9ee;
  }
  pbVar11 = pbVar11 + 1;
  pbVar12 = pbVar12 + 1;
  pbVar9 = pbVar9 + 1;
  goto joined_r0x41dcba4a;
LAB_41dcba74:
  pbVar11 = pbVar6 + (int)pbVar4 + param_1;
  if (pbVar13 < __n) {
    pbVar9 = (byte *)(param_3 + (int)pbVar6);
    pbVar7 = pbVar11;
    do {
      pbVar12 = pbVar7 + ((int)pbVar6 - (int)pbVar11);
      pbVar8 = pbVar7 + -1;
      if (*(int *)(iVar3 + (uint)*pbVar7 * 4) != *(int *)(iVar3 + (uint)*pbVar9 * 4)) {
        pbVar12 = pbVar9 + ((int)__n - (int)(param_3 + (int)pbVar6));
        goto LAB_41dcbac6;
      }
      pbVar9 = pbVar9 + -1;
      pbVar7 = pbVar8;
    } while (pbVar8 != pbVar11 + ((int)pbVar13 - (int)__n));
  }
  else {
    pbVar12 = __n;
  }
LAB_41dcbac6:
  if (pbVar12 < pbVar13 + 1) goto LAB_41dcbbc8;
  pbVar4 = pbVar4 + (int)local_42c;
  pbVar13 = param_4 + -(int)local_42c;
  goto LAB_41dcb9ee;
}
