// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strncmp、strtoul、strcspn、strlen、__libc_alloca_cutoff，使用字符串 "rounds="，并访问全局量 LAB_0001193a，根据条件分支处理。
// 名称：FUN_00011880
// 地址：0x11880
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_00011880(byte *param_1,char *param_2,char *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte **ppbVar3;
  uint *puVar4;
  char **ppcVar5;
  int iVar6;
  size_t __n;
  byte *pbVar7;
  undefined4 uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  size_t sVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  undefined4 uVar18;
  uint uVar19;
  char *pcVar20;
  uint uVar21;
  size_t sVar22;
  size_t sVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined4 *puVar27;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_3b0 [8];
  byte *local_3a8;
  int local_3a4;
  char *local_3a0;
  byte **local_39c;
  uint *local_398;
  byte *local_394;
  byte *local_390;
  char *local_38c;
  uint *local_388;
  byte *local_384;
  undefined4 *local_380;
  char **local_37c;
  undefined4 *local_378;
  byte *local_374;
  uint local_370;
  char *local_36c;
  size_t local_368;
  uint local_364 [2];
  byte *local_35c;
  byte local_358 [64];
  undefined4 local_318 [16];
  undefined4 auStack_2d8 [86];
  char *local_180 [87];

  puVar26 = auStack_3b0;
  puVar25 = auStack_3b0;
  puVar24 = auStack_3b0;
  local_36c = param_2;
  if (((*param_2 == '$') && (param_2[1] == '6')) && (param_2[2] == '$')) {
    local_36c = param_2 + 3;
  }
  local_38c = param_3;
  local_364[0] = param_4;
  iVar6 = strncmp(local_36c,"rounds=",7);
  if (iVar6 == 0) {
    local_370 = strtoul(local_36c + 7,local_180,10);
    if (*local_180[0] == '$') {
      local_36c = local_180[0] + 1;
      if (0x3b9ac9fe < local_370) {
        local_370 = 999999999;
      }
      local_3a4 = 1;
      if (local_370 < 1000) {
        local_370 = 1000;
      }
    }
    else {
      local_370 = 5000;
      local_3a4 = 0;
    }
  }
  else {
    local_3a4 = 0;
    local_370 = 5000;
  }
  local_368 = strcspn(local_36c,"$");
  if (0xf < local_368) {
    local_368 = 0x10;
  }
  __n = strlen((char *)param_1);
  sVar22 = __n;
  if (((uint)param_1 & 7) == 0) {
    local_394 = (byte *)0x0;
    local_390 = local_394;
    if (((uint)local_36c & 7) != 0) goto LAB_0001193a;
    local_3a0 = (char *)0x0;
  }
  else {
    uVar21 = __n + 8;
    iVar6 = __libc_alloca_cutoff(uVar21);
    if (iVar6 == 0 && 0x1000 < uVar21) {
      pbVar12 = malloc(uVar21);
      if (pbVar12 == (byte *)0x0) {
        return (char *)0x0;
      }
      local_390 = pbVar12;
    }
    else {
      iVar6 = -(__n + 0xf & 0xfffffff8);
      puVar24 = auStack_3b0 + iVar6;
      local_390 = (byte *)0x0;
      pbVar12 = auStack_3b0 + iVar6 + 8;
      sVar22 = uVar21 + __n;
    }
    param_1 = memcpy(pbVar12 + 8,param_1,__n);
    puVar25 = puVar24;
    local_394 = param_1;
    if (((uint)local_36c & 7) == 0) {
      local_3a0 = (char *)0x0;
      puVar26 = puVar24;
    }
    else {
LAB_0001193a:
      iVar6 = -(local_368 + 0xf & 0xfffffff8);
      puVar26 = puVar25 + iVar6;
      local_3a0 = memcpy(puVar25 + iVar6 + 0x10,local_36c,local_368);
      local_36c = local_3a0;
    }
  }
  local_37c = local_180;
  pbVar12 = local_358;
  FUN_00013cc8(auStack_2d8);
  FUN_00014290(param_1,__n,auStack_2d8);
  FUN_00014290(local_36c,local_368,auStack_2d8);
  ppcVar5 = local_37c;
  FUN_00013cc8(local_37c);
  FUN_00014290(param_1,__n,ppcVar5);
  FUN_00014290(local_36c,local_368,ppcVar5);
  FUN_00014290(param_1,__n,ppcVar5);
  FUN_00014178(ppcVar5,pbVar12);
  if (__n < 0x41) {
    FUN_00014290(pbVar12,__n,auStack_2d8);
    if (__n == 0) {
      FUN_00014178(auStack_2d8,pbVar12);
      FUN_00013cc8(local_37c);
      goto LAB_00011a38;
    }
  }
  else {
    sVar23 = __n;
    do {
      sVar23 = sVar23 - 0x40;
      FUN_00014290(pbVar12,0x40,auStack_2d8);
    } while (0x40 < sVar23);
    FUN_00014290(pbVar12,(__n - 0x40) - (__n - 0x41 & 0xffffffc0),auStack_2d8);
  }
  sVar23 = __n;
  do {
    pbVar7 = param_1;
    sVar13 = __n;
    if ((sVar23 & 1) != 0) {
      sVar13 = 0x40;
      pbVar7 = pbVar12;
    }
    FUN_00014290(pbVar7,sVar13,auStack_2d8);
    sVar23 = sVar23 >> 1;
  } while (sVar23 != 0);
  FUN_00014178(auStack_2d8,pbVar12);
  FUN_00013cc8(local_37c);
  ppcVar5 = local_37c;
  uVar21 = 0;
  local_374 = pbVar12;
  do {
    uVar21 = uVar21 + 1;
    FUN_00014290(param_1,__n,ppcVar5);
  } while (uVar21 < __n);
  pbVar12 = local_374;
LAB_00011a38:
  local_380 = local_318;
  FUN_00014178(local_37c,local_380);
  iVar6 = __libc_alloca_cutoff(sVar22);
  if (sVar22 < 0x1001 || iVar6 != 0) {
    iVar6 = -(__n + 7 & 0xfffffff8);
    local_3a8 = (byte *)0x0;
    local_35c = puVar26 + iVar6 + 8;
    puVar26 = puVar26 + iVar6;
  }
  else {
    local_3a8 = malloc(__n);
    local_35c = local_3a8;
    if (local_3a8 == (byte *)0x0) {
      local_384 = local_3a8;
      free(local_390);
      return (char *)0x0;
    }
  }
  pbVar7 = local_35c;
  if (__n < 0x40) {
    pbVar10 = local_35c;
    uVar21 = __n;
  }
  else {
    pbVar17 = (byte *)(__n - 0x40);
    pbVar10 = local_35c + 0x40;
    do {
      pbVar9 = pbVar10;
      pbVar10 = pbVar9 + -0x40;
      puVar16 = local_380;
      do {
        uVar8 = *puVar16;
        uVar14 = puVar16[1];
        uVar15 = puVar16[2];
        uVar18 = puVar16[3];
        puVar27 = puVar16 + 4;
        puVar16 = puVar16 + 4;
        *(undefined4 *)pbVar10 = uVar8;
        *(undefined4 *)(pbVar10 + 4) = uVar14;
        *(undefined4 *)(pbVar10 + 8) = uVar15;
        *(undefined4 *)(pbVar10 + 0xc) = uVar18;
        pbVar10 = pbVar10 + 0x10;
      } while (puVar27 != auStack_2d8);
      pbVar10 = pbVar9 + 0x40;
    } while (local_35c + ((uint)pbVar17 & 0xffffffc0) + 0x80 != pbVar9 + 0x40);
    pbVar10 = local_35c + ((uint)pbVar17 & 0xffffffc0) + 0x40;
    uVar21 = __n & 0x3f;
    local_388 = local_364;
    local_378 = (undefined4 *)__n;
    local_374 = pbVar17;
    local_35c = pbVar9;
  }
  local_384 = pbVar7;
  memcpy(pbVar10,local_380,uVar21);
  FUN_00013cc8(local_37c);
  sVar22 = local_368;
  pcVar20 = local_36c;
  ppcVar5 = local_37c;
  uVar21 = 0;
  local_378 = auStack_2d8;
  local_374 = (byte *)__n;
  do {
    uVar21 = uVar21 + 1;
    FUN_00014290(pcVar20,sVar22,ppcVar5);
    pbVar7 = local_374;
    puVar27 = local_378;
    puVar16 = local_380;
  } while (uVar21 < *pbVar12 + 0x10);
  FUN_00014178(local_37c,local_380);
  iVar6 = -(local_368 + 7 & 0xfffffff8);
  local_374 = (byte *)0xaaaaaaab;
  local_388 = (uint *)(puVar26 + iVar6 + 8);
  local_35c = (byte *)local_388;
  memcpy(local_388,puVar16,local_368);
  pbVar10 = local_384;
  local_378 = (undefined4 *)0xb6db6db7;
  uVar21 = 0;
  local_39c = &local_35c;
  local_398 = local_364;
  do {
    FUN_00013cc8(puVar27);
    pbVar9 = pbVar10;
    pbVar17 = pbVar7;
    if ((uVar21 & 1) == 0) {
      pbVar9 = pbVar12;
      pbVar17 = (byte *)0x40;
    }
    FUN_00014290(pbVar9,pbVar17,puVar27);
    if (0x55555555 < (int)local_374 * uVar21) {
      FUN_00014290(local_388,local_368,puVar27);
    }
    if (0x24924924 < (int)local_378 * uVar21) {
      FUN_00014290(pbVar10,pbVar7,puVar27);
    }
    if ((uVar21 & 1) == 0) {
      FUN_00014290(pbVar10,pbVar7,puVar27);
    }
    else {
      FUN_00014290(pbVar12,0x40,puVar27);
    }
    FUN_00014178(puVar27,pbVar12);
    puVar4 = local_398;
    ppbVar3 = local_39c;
    uVar21 = uVar21 + 1;
  } while (local_370 != uVar21);
  pbVar10 = (byte *)__stpncpy(local_38c,"$6$",*local_398 & ~((int)*local_398 >> 0x1f));
  uVar21 = *puVar4 - 3;
  *puVar4 = uVar21;
  *ppbVar3 = pbVar10;
  if (local_3a4 != 0) {
    *(uint *)(puVar26 + iVar6) = local_370;
    iVar11 = __snprintf(pbVar10,uVar21 & ~((int)uVar21 >> 0x1f),"%s%zu$","rounds=");
    pbVar10 = *ppbVar3 + iVar11;
    uVar21 = *puVar4 - iVar11;
    *ppbVar3 = pbVar10;
    *puVar4 = uVar21;
  }
  sVar22 = local_368;
  uVar21 = uVar21 & ~((int)uVar21 >> 0x1f);
  if (local_368 <= uVar21) {
    uVar21 = local_368;
  }
  pbVar10 = (byte *)__stpncpy((char *)pbVar10,local_36c,uVar21);
  uVar19 = *puVar4;
  uVar21 = uVar19 & ~((int)uVar19 >> 0x1f);
  if (sVar22 < uVar21) {
    uVar21 = sVar22;
  }
  *puVar4 = uVar19 - uVar21;
  *ppbVar3 = pbVar10;
  if (0 < (int)(uVar19 - uVar21)) {
    *ppbVar3 = pbVar10 + 1;
    *pbVar10 = 0x24;
    *puVar4 = *puVar4 - 1;
  }
  bVar2 = pbVar12[0x2a];
  bVar1 = pbVar12[0x15];
  *(undefined4 *)(puVar26 + iVar6 + 4) = 4;
  *(uint *)(puVar26 + iVar6) = (uint)bVar2;
  FUN_00012e24(ppbVar3,puVar4,*pbVar12,bVar1);
  bVar1 = pbVar12[1];
  *(undefined4 *)(puVar26 + iVar6 + 4) = 4;
  bVar2 = pbVar12[0x2b];
  *(uint *)(puVar26 + iVar6) = (uint)bVar1;
  FUN_00012e24(ppbVar3,puVar4,pbVar12[0x16],bVar2);
  bVar1 = pbVar12[0x17];
  *(undefined4 *)(puVar26 + iVar6 + 4) = 4;
  bVar2 = pbVar12[2];
  *(uint *)(puVar26 + iVar6) = (uint)bVar1;
  FUN_00012e24(ppbVar3,puVar4,pbVar12[0x2c],bVar2);
  bVar2 = pbVar12[0x2d];
  *(undefined4 *)(puVar26 + iVar6 + 4) = 4;
  bVar1 = pbVar12[0x18];
  *(uint *)(puVar26 + iVar6) = (uint)bVar2;
  FUN_00012e24(ppbVar3,puVar4,pbVar12[3],bVar1);
  bVar1 = pbVar12[4];
  *(undefined4 *)(puVar26 + iVar6 + 4) = 4;
  bVar2 = pbVar12[0x2e];
  *(uint *)(puVar26 + iVar6) = (uint)bVar1;
  FUN_00012e24(ppbVar3,puVar4,pbVar12[0x19],bVar2);
  bVar1 = pbVar12[0x1a];
  *(undefined4 *)(puVar26 + iVar6 + 4) = 4;
  bVar2 = pbVar12[5];
  *(uint *)(puVar26 + iVar6) = (uint)bVar1;
  FUN_00012e24(ppbVar3,puVar4,pbVar12[0x2f],bVar2);
  bVar2 = pbVar12[0x30];
  *(undefined4 *)(puVar26 + iVar6 + 4) = 4;
  bVar1 = pbVar12[0x1b];
  *(uint *)(puVar26 + iVar6) = (uint)bVar2;
  FUN_00012e24(ppbVar3,puVar4,pbVar12[6],bVar1);
  bVar1 = pbVar12[7];
  *(undefined4 *)(puVar26 + iVar6 + 4) = 4;
  bVar2 = pbVar12[0x31];
  *(uint *)(puVar26 + iVar6) = (uint)bVar1;
  FUN_00012e24(ppbVar3,puVar4,pbVar12[0x1c],bVar2);
  bVar1 = pbVar12[0x1d];
  *(undefined4 *)(puVar26 + iVar6 + 4) = 4;
  bVar2 = pbVar12[8];
  *(uint *)(puVar26 + iVar6) = (uint)bVar1;
  FUN_00012e24(ppbVar3,puVar4,pbVar12[0x32],bVar2);
  bVar2 = pbVar12[0x33];
  *(undefined4 *)(puVar26 + iVar6 + 4) = 4;
  bVar1 = pbVar12[0x1e];
  *(uint *)(puVar26 + iVar6) = (uint)bVar2;
  FUN_00012e24(ppbVar3,puVar4,pbVar12[9],bVar1);
  bVar1 = pbVar12[10];
  *(undefined4 *)(puVar26 + iVar6 + 4) = 4;
  bVar2 = pbVar12[0x34];
  *(uint *)(puVar26 + iVar6) = (uint)bVar1;
  FUN_00012e24(ppbVar3,puVar4,pbVar12[0x1f],bVar2);
  bVar2 = pbVar12[0x20];
  *(undefined4 *)(puVar26 + iVar6 + 4) = 4;
  bVar1 = pbVar12[0xb];
  *(uint *)(puVar26 + iVar6) = (uint)bVar2;
  FUN_00012e24(ppbVar3,puVar4,pbVar12[0x35],bVar1);
  bVar1 = pbVar12[0x36];
  *(undefined4 *)(puVar26 + iVar6 + 4) = 4;
  bVar2 = pbVar12[0x21];
  *(uint *)(puVar26 + iVar6) = (uint)bVar1;
  FUN_00012e24(ppbVar3,puVar4,pbVar12[0xc],bVar2);
  bVar1 = pbVar12[0xd];
  *(undefined4 *)(puVar26 + iVar6 + 4) = 4;
  bVar2 = pbVar12[0x37];
  *(uint *)(puVar26 + iVar6) = (uint)bVar1;
  FUN_00012e24(ppbVar3,puVar4,pbVar12[0x22],bVar2);
  bVar2 = pbVar12[0x23];
  *(undefined4 *)(puVar26 + iVar6 + 4) = 4;
  bVar1 = pbVar12[0xe];
  *(uint *)(puVar26 + iVar6) = (uint)bVar2;
  FUN_00012e24(ppbVar3,puVar4,pbVar12[0x38],bVar1);
  bVar1 = pbVar12[0x39];
  *(undefined4 *)(puVar26 + iVar6 + 4) = 4;
  bVar2 = pbVar12[0x24];
  *(uint *)(puVar26 + iVar6) = (uint)bVar1;
  FUN_00012e24(ppbVar3,puVar4,pbVar12[0xf],bVar2);
  bVar1 = pbVar12[0x10];
  *(undefined4 *)(puVar26 + iVar6 + 4) = 4;
  bVar2 = pbVar12[0x3a];
  *(uint *)(puVar26 + iVar6) = (uint)bVar1;
  FUN_00012e24(ppbVar3,puVar4,pbVar12[0x25],bVar2);
  bVar2 = pbVar12[0x26];
  *(undefined4 *)(puVar26 + iVar6 + 4) = 4;
  bVar1 = pbVar12[0x11];
  *(uint *)(puVar26 + iVar6) = (uint)bVar2;
  FUN_00012e24(ppbVar3,puVar4,pbVar12[0x3b],bVar1);
  bVar1 = pbVar12[0x3c];
  *(undefined4 *)(puVar26 + iVar6 + 4) = 4;
  bVar2 = pbVar12[0x27];
  *(uint *)(puVar26 + iVar6) = (uint)bVar1;
  FUN_00012e24(ppbVar3,puVar4,pbVar12[0x12],bVar2);
  bVar1 = pbVar12[0x13];
  *(undefined4 *)(puVar26 + iVar6 + 4) = 4;
  bVar2 = pbVar12[0x3d];
  *(uint *)(puVar26 + iVar6) = (uint)bVar1;
  FUN_00012e24(ppbVar3,puVar4,pbVar12[0x28],bVar2);
  bVar2 = pbVar12[0x29];
  *(undefined4 *)(puVar26 + iVar6 + 4) = 4;
  bVar1 = pbVar12[0x14];
  *(uint *)(puVar26 + iVar6) = (uint)bVar2;
  FUN_00012e24(ppbVar3,puVar4,pbVar12[0x3e],bVar1);
  *(uint *)(puVar26 + iVar6) = (uint)pbVar12[0x3f];
  *(undefined4 *)(puVar26 + iVar6 + 4) = 2;
  FUN_00012e24(ppbVar3,puVar4,0);
  if ((int)*puVar4 < 1) {
    puVar16 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    pcVar20 = (char *)0x0;
    *puVar16 = 0x22;
  }
  else {
    **ppbVar3 = 0;
    pcVar20 = local_38c;
  }
  FUN_00013cc8(puVar27);
  FUN_00014178(puVar27,pbVar12);
  __explicit_bzero_chk(puVar27,0x158);
  __explicit_bzero_chk(local_37c,0x158);
  __explicit_bzero_chk(local_380,0x40);
  __explicit_bzero_chk(local_384,pbVar7,0xffffffff);
  __explicit_bzero_chk(local_388,local_368,0xffffffff);
  if (local_394 != (byte *)0x0) {
    __explicit_bzero_chk(local_394,pbVar7,0xffffffff);
  }
  if (local_3a0 != (char *)0x0) {
    __explicit_bzero_chk(local_3a0,local_368,0xffffffff);
  }
  free(local_390);
  free(local_3a8);
  return pcVar20;
}
