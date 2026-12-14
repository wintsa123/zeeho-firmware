// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcspn、strlen、__libc_alloca_cutoff、malloc、memcpy，使用字符串 "$1$"，并访问全局量 LAB_00010e48，根据条件分支处理。
// 名称：FUN_00010db4
// 地址：0x10db4
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_00010db4(char *param_1,char *param_2,char *param_3,uint param_4)

{
  uint *puVar1;
  size_t __n;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  size_t sVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint *puVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_1b0 [8];
  char acStack_1a8 [4];
  char *local_1a4;
  undefined1 *local_1a0;
  char *local_19c;
  char *local_198;
  char *local_194;
  uint *local_190;
  size_t local_18c;
  char *local_188;
  uint local_184;
  int local_180;
  uint local_17c [2];
  char *local_174;
  char local_170;
  undefined1 local_16f;
  undefined1 local_16e;
  undefined1 local_16d;
  undefined1 local_16c;
  byte local_16b;
  undefined1 local_16a;
  undefined1 local_169;
  undefined1 local_168;
  undefined1 local_167;
  undefined1 local_166;
  byte local_165;
  byte local_164;
  byte local_163;
  byte local_162;
  byte local_161;
  undefined1 auStack_160 [156];
  undefined1 auStack_c4 [160];

  puVar10 = (uint *)auStack_1b0;
  puVar9 = auStack_1b0;
  puVar8 = auStack_1b0;
  local_190 = local_17c;
  local_188 = param_2;
  if (((*param_2 == '$') && (param_2[1] == '1')) && (param_2[2] == '$')) {
    local_188 = param_2 + 3;
  }
  local_194 = param_3;
  local_17c[0] = param_4;
  local_18c = strcspn(local_188,"$");
  if (7 < local_18c) {
    local_18c = 8;
  }
  __n = strlen(param_1);
  if (((uint)param_1 & 3) == 0) {
    local_19c = (char *)0x0;
    local_198 = local_19c;
    if (((uint)local_188 & 3) != 0) goto LAB_00010e48;
    local_1a4 = (char *)0x0;
  }
  else {
    uVar5 = __n + 4;
    iVar2 = __libc_alloca_cutoff(uVar5);
    if (iVar2 == 0 && 0x1000 < uVar5) {
      pcVar3 = malloc(uVar5);
      if (pcVar3 == (char *)0x0) {
        return (char *)0x0;
      }
      local_198 = pcVar3;
    }
    else {
      local_198 = (char *)0x0;
      iVar2 = -(__n + 0xb & 0xfffffff8);
      puVar8 = auStack_1b0 + iVar2;
      pcVar3 = acStack_1a8 + iVar2;
    }
    param_1 = memcpy(pcVar3 + 4,param_1,__n);
    puVar9 = puVar8;
    local_19c = param_1;
    if (((uint)local_188 & 3) == 0) {
      local_1a4 = (char *)0x0;
      puVar10 = (uint *)puVar8;
    }
    else {
LAB_00010e48:
      iVar2 = -(local_18c + 0xb & 0xfffffff8);
      puVar10 = (uint *)(puVar9 + iVar2);
      local_1a4 = memcpy(puVar9 + iVar2 + 0xc,local_188,local_18c);
      local_188 = local_1a4;
    }
  }
  local_1a0 = auStack_c4;
  FUN_00012e70(auStack_160);
  FUN_0001373c(param_1,__n,auStack_160);
  FUN_0001373c(&DAT_0001538c,3,auStack_160);
  pcVar3 = local_188;
  sVar6 = local_18c;
  FUN_0001373c(local_188,local_18c,auStack_160);
  FUN_00012e70(auStack_c4);
  FUN_0001373c(param_1,__n,auStack_c4);
  FUN_0001373c(pcVar3,sVar6,auStack_c4);
  FUN_0001373c(param_1,__n,auStack_c4);
  FUN_000136c0(auStack_c4,&local_170);
  if (__n < 0x11) {
    FUN_0001373c(&local_170,__n,auStack_160);
    local_170 = '\0';
    if (__n == 0) goto LAB_00010f2c;
  }
  else {
    sVar6 = __n;
    do {
      sVar6 = sVar6 - 0x10;
      FUN_0001373c(&local_170,0x10,auStack_160);
    } while (0x10 < sVar6);
    FUN_0001373c(&local_170,(__n - 0x10) - (__n - 0x11 & 0xfffffff0),auStack_160);
  }
  local_170 = '\0';
  sVar6 = __n;
  do {
    if ((sVar6 & 1) == 0) {
      pcVar3 = param_1;
    }
    else {
      pcVar3 = &local_170;
    }
    FUN_0001373c(pcVar3,1,auStack_160);
    sVar6 = sVar6 >> 1;
  } while (sVar6 != 0);
LAB_00010f2c:
  FUN_000136c0(auStack_160,&local_170);
  uVar5 = 0;
  local_180 = -0x49249249;
  local_184 = 0x24924924;
  do {
    FUN_00012e70(auStack_160);
    pcVar3 = param_1;
    sVar6 = __n;
    if ((uVar5 & 1) == 0) {
      pcVar3 = &local_170;
      sVar6 = 0x10;
    }
    FUN_0001373c(pcVar3,sVar6,auStack_160);
    if (0x55555555 < uVar5 * -0x55555555) {
      FUN_0001373c(local_188,local_18c,auStack_160);
    }
    if (local_184 < local_180 * uVar5) {
      FUN_0001373c(param_1,__n,auStack_160);
    }
    if ((uVar5 & 1) == 0) {
      FUN_0001373c(param_1,__n,auStack_160);
    }
    else {
      FUN_0001373c(&local_170,0x10,auStack_160);
    }
    uVar5 = uVar5 + 1;
    FUN_000136c0(auStack_160,&local_170);
  } while (uVar5 != 1000);
  pcVar3 = __stpncpy(local_194,"$1$",*local_190 & ~((int)*local_190 >> 0x1f));
  uVar5 = *local_190 - 3;
  *local_190 = uVar5;
  uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
  if (local_18c <= uVar5) {
    uVar5 = local_18c;
  }
  local_174 = pcVar3;
  pcVar3 = __stpncpy(pcVar3,local_188,uVar5);
  puVar1 = local_190;
  uVar7 = *local_190;
  uVar5 = uVar7 & ~((int)uVar7 >> 0x1f);
  if (local_18c < uVar5) {
    uVar5 = local_18c;
  }
  *local_190 = uVar7 - uVar5;
  local_174 = pcVar3;
  if (0 < (int)(uVar7 - uVar5)) {
    local_174 = pcVar3 + 1;
    *pcVar3 = '$';
    *local_190 = *local_190 - 1;
  }
  puVar10[1] = 4;
  *puVar10 = (uint)local_164;
  FUN_00012e24(&local_174,puVar1,local_170,local_16a);
  puVar10[1] = 4;
  *puVar10 = (uint)local_163;
  FUN_00012e24(&local_174,puVar1,local_16f,local_169);
  puVar10[1] = 4;
  *puVar10 = (uint)local_162;
  FUN_00012e24(&local_174,puVar1,local_16e,local_168);
  puVar10[1] = 4;
  *puVar10 = (uint)local_161;
  FUN_00012e24(&local_174,puVar1,local_16d,local_167);
  puVar10[1] = 4;
  *puVar10 = (uint)local_16b;
  FUN_00012e24(&local_174,puVar1,local_16c,local_166);
  *puVar10 = (uint)local_165;
  puVar10[1] = 2;
  FUN_00012e24(&local_174,puVar1,0);
  if ((int)*puVar1 < 1) {
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    pcVar3 = (char *)0x0;
    *puVar4 = 0x22;
  }
  else {
    *local_174 = '\0';
    pcVar3 = local_194;
  }
  FUN_00012e70(auStack_160);
  FUN_000136c0(auStack_160,&local_170);
  __explicit_bzero_chk(auStack_160,0x9c);
  __explicit_bzero_chk(local_1a0,0x9c);
  if (local_19c != (char *)0x0) {
    __explicit_bzero_chk(local_19c,__n,0xffffffff);
  }
  if (local_1a4 != (char *)0x0) {
    __explicit_bzero_chk(local_1a4,local_18c,0xffffffff);
  }
  free(local_198);
  return pcVar3;
}
