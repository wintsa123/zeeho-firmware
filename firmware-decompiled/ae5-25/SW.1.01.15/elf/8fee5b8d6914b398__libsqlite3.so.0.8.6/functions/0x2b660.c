// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_malloc、memcpy、sqlite3_realloc，操作全局量 LAB_0002b760，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002b660
// 地址：0x2b660
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b660(int param_1,undefined4 *param_2,void *param_3,size_t param_4)

{
  byte bVar1;
  size_t sVar2;
  undefined4 uVar3;
  byte *pbVar4;
  void *__dest;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  size_t __n;
  char *pcVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  byte *local_40;
  int *local_30;
  int local_2c [2];

  piVar13 = (int *)*param_2;
  if (piVar13 == (int *)0x0) {
    local_30 = (int *)sqlite3_malloc(*(int *)(param_1 + 0xe0) + 0x28);
    if (local_30 == (int *)0x0) {
      return 7;
    }
    iVar16 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *local_30 = 0;
    local_30[1] = iVar16;
    local_30[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_30[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_30[4] = 0;
    local_30[5] = iVar16;
    local_30[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_30[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_30[8] = 0;
    local_30[9] = iVar16;
    local_30[2] = (int)local_30;
    local_30[8] = 0xb;
    local_30[9] = (int)(local_30 + 10);
    uVar3 = FUN_0002b660(param_1,&local_30,param_3,param_4);
LAB_0002b760:
    *param_2 = local_30;
    return uVar3;
  }
  local_40 = (byte *)piVar13[8];
  iVar16 = piVar13[4];
  if (piVar13[5] < 1) {
    uVar12 = 0;
    uVar14 = 0;
    iVar10 = 1;
    __n = param_4;
  }
  else {
    pcVar7 = (char *)(iVar16 + -1);
    pcVar8 = (char *)((int)param_3 + -1);
    uVar12 = 0;
    do {
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
      if (*pcVar7 != *pcVar8) break;
      uVar12 = uVar12 + 1;
    } while (piVar13[5] != uVar12);
    uVar14 = (int)uVar12 >> 0x1f;
    __n = param_4 - uVar12;
    iVar10 = 0;
    uVar5 = uVar12;
    uVar11 = uVar14;
    do {
      iVar10 = iVar10 + 1;
      uVar5 = uVar5 >> 7 | uVar11 << 0x19;
      uVar11 = uVar11 >> 7;
    } while (uVar5 != 0 || uVar11 != 0);
  }
  uVar11 = (int)__n >> 0x1f;
  iVar15 = 0;
  sVar2 = __n;
  uVar5 = uVar11;
  do {
    iVar15 = iVar15 + 1;
    sVar2 = sVar2 >> 7 | uVar5 << 0x19;
    uVar5 = uVar5 >> 7;
  } while (sVar2 != 0 || uVar5 != 0);
  if (*(int *)(param_1 + 0xe0) < (int)(local_40 + iVar15 + iVar10 + __n)) {
    if (iVar16 != 0) {
      local_30 = (int *)sqlite3_malloc(*(int *)(param_1 + 0xe0) + 0x28);
      if (local_30 == (int *)0x0) {
        return 7;
      }
      iVar16 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *local_30 = 0;
      local_30[1] = iVar16;
      local_30[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_30[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_30[4] = 0;
      local_30[5] = iVar16;
      local_30[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_30[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_30[8] = 0;
      local_30[9] = iVar16;
      local_2c[0] = *piVar13;
      local_30[8] = 0xb;
      local_30[9] = (int)(local_30 + 10);
      uVar3 = FUN_0002b660(param_1,local_2c,param_3,param_4);
      if (*piVar13 == 0) {
        *piVar13 = local_2c[0];
      }
      iVar16 = piVar13[6];
      iVar15 = piVar13[7];
      iVar10 = piVar13[2];
      piVar13[1] = (int)local_30;
      *local_30 = local_2c[0];
      local_30[2] = iVar10;
      local_30[6] = iVar16;
      local_30[7] = iVar15;
      piVar13[7] = 0;
      goto LAB_0002b760;
    }
    iVar10 = sqlite3_malloc();
    piVar13[9] = iVar10;
    if (iVar10 == 0) {
      return 7;
    }
    iVar16 = piVar13[4];
  }
  else {
    iVar10 = piVar13[9];
  }
  if (iVar16 != 0) {
    pbVar4 = local_40 + iVar10;
    pbVar9 = pbVar4;
    uVar5 = uVar12;
    do {
      pbVar6 = pbVar9;
      bVar1 = (byte)uVar5;
      uVar5 = uVar5 >> 7 | uVar14 << 0x19;
      uVar14 = uVar14 >> 7;
      *pbVar6 = bVar1 | 0x80;
      pbVar9 = pbVar6 + 1;
    } while (uVar5 != 0 || uVar14 != 0);
    *pbVar6 = bVar1 & 0x7f;
    iVar10 = piVar13[9];
    local_40 = pbVar6 + 1 + ((int)local_40 - (int)pbVar4);
  }
  pbVar4 = local_40 + iVar10;
  pbVar9 = pbVar4;
  sVar2 = __n;
  do {
    pbVar6 = pbVar9;
    bVar1 = (byte)sVar2;
    sVar2 = sVar2 >> 7 | uVar11 << 0x19;
    uVar11 = uVar11 >> 7;
    pbVar9 = pbVar6 + 1;
    *pbVar6 = bVar1 | 0x80;
  } while (sVar2 != 0 || uVar11 != 0);
  *pbVar6 = bVar1 & 0x7f;
  __dest = memcpy(pbVar9 + (int)(local_40 + (piVar13[9] - (int)pbVar4)),
                  (void *)((int)param_3 + uVar12),__n);
  piVar13[3] = piVar13[3] + 1;
  if ((int)param_4 <= piVar13[6]) {
    __dest = (void *)piVar13[7];
  }
  piVar13[8] = (int)(pbVar9 + (int)(local_40 + (__n - (int)pbVar4)));
  if (piVar13[6] < (int)param_4) {
    __dest = (void *)sqlite3_realloc(piVar13[7],param_4 << 1);
    if (__dest == (void *)0x0) {
      return 7;
    }
    piVar13[6] = param_4 << 1;
    piVar13[7] = (int)__dest;
  }
  piVar13[4] = (int)__dest;
  memcpy(__dest,param_3,param_4);
  piVar13[5] = param_4;
  return 0;
}
