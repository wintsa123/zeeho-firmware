// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、__res_context_hostalias、__ctype_b_loc、inet_pton、strncpy，操作全局量 DAT_0002c6f4、DAT_0002c6f8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019a84
// 地址：0x19a84
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019a84(undefined4 param_1,byte *param_2)

{
  char *pcVar1;
  byte *pbVar2;
  ushort **ppuVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ushort *puVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_828 [1024];
  undefined1 *local_428;
  undefined1 auStack_424 [1032];

  DAT_0002c6f4 = 2;
  DAT_0002c6f8 = 4;
  pcVar1 = strchr((char *)param_2,0x2e);
  if (pcVar1 != (char *)0x0) {
    pbVar2 = (byte *)__res_context_hostalias(param_1,param_2,auStack_424,0x401);
    if (pbVar2 != (byte *)0x0) {
      param_2 = pbVar2;
    }
  }
  ppuVar3 = __ctype_b_loc();
  uVar9 = (uint)*param_2;
  puVar11 = *ppuVar3;
  uVar10 = (uint)puVar11[uVar9];
  if ((int)(uVar10 << 0x14) < 0) {
    pbVar2 = param_2;
    if (uVar9 != 0) {
      do {
        pbVar2 = pbVar2 + 1;
        uVar8 = (uint)*pbVar2;
        if (uVar8 == 0) goto LAB_00019af2;
      } while (((uint)(uVar8 != 0x2e) & (puVar11[uVar8] ^ 0x800) >> 0xb) == 0);
      goto LAB_00019afc;
    }
LAB_00019af2:
    if (pbVar2[-1] == 0x2e) goto LAB_00019afc;
    iVar4 = inet_pton(2,(char *)param_2,&DAT_0002c700);
    if (0 < iVar4) {
      DAT_0002c6ec = strncpy(&DAT_0002c7a0,(char *)param_2,0x401);
      DAT_0002c710 = &DAT_0002c700;
      DAT_0002c660 = 0;
      DAT_0002c714 = 0;
      DAT_0002c6fc = &DAT_0002c710;
      DAT_0002c6ec[0x401] = '\0';
      puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      DAT_0002c6f0 = &DAT_0002c660;
      *puVar5 = 0;
      return &DAT_0002c6ec;
    }
LAB_00019c88:
    puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    puVar5 = (undefined4 *)0x0;
    *puVar7 = 1;
    goto LAB_00019b58;
  }
LAB_00019afc:
  pbVar2 = param_2;
  if (((int)(uVar10 << 0x13) < 0) && (pcVar1 = strchr((char *)param_2,0x3a), pcVar1 != (char *)0x0))
  {
    if (uVar9 != 0) goto LAB_00019b7e;
LAB_00019b9c:
    if (pbVar2[-1] != 0x2e) {
      iVar4 = inet_pton(2,(char *)param_2,&DAT_0002c700);
      if (0 < iVar4) {
        DAT_0002c6ec = strncpy(&DAT_0002c7a0,(char *)param_2,0x401);
        DAT_0002c710 = &DAT_0002c700;
        DAT_0002c660 = 0;
        DAT_0002c714 = 0;
        DAT_0002c6fc = &DAT_0002c710;
        DAT_0002c6ec[0x401] = '\0';
        puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        DAT_0002c6f0 = &DAT_0002c660;
        *puVar5 = 0;
        return &DAT_0002c6ec;
      }
      goto LAB_00019c88;
    }
  }
  else if (uVar9 == 0x3a) {
LAB_00019b7e:
    while (((uint)(uVar9 != 0x2e && uVar9 != 0x3a) & (uVar10 ^ 0x1000) >> 0xc) == 0) {
      pbVar2 = pbVar2 + 1;
      uVar9 = (uint)*pbVar2;
      if (uVar9 == 0) goto LAB_00019b9c;
      uVar10 = (uint)puVar11[uVar9];
    }
  }
  local_428 = auStack_828;
  iVar4 = __res_context_search(param_1,param_2,1,1,auStack_828,0x400,&local_428,0,0,0,0);
  if (iVar4 < 0) {
    if (auStack_828 != local_428) {
      free(local_428);
    }
    piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    puVar5 = (undefined4 *)0x0;
    if (*piVar6 == 0x6f) {
      puVar5 = (undefined4 *)_gethtbyname2(param_2,2);
    }
  }
  else {
    puVar5 = (undefined4 *)FUN_00019370(local_428,iVar4,param_2,1);
    if (auStack_828 != local_428) {
      free(local_428);
    }
  }
LAB_00019b58:
  return puVar5;
}
