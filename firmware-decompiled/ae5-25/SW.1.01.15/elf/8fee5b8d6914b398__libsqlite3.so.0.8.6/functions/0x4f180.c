// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002ceb4、FUN_0004ed8c、FUN_0002cf84、FUN_0002d454、memset，操作全局量 DAT_0009a104，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004f180
// 地址：0x4f180
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0004f180(int *param_1,undefined4 *param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6,int param_7,int param_8)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  void *__s;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_44;
  int local_3c;
  int local_30;

  bVar1 = *(byte *)(param_2 + 7);
  uVar9 = bVar1 & 1;
  iVar5 = *(int *)*param_2;
  local_44 = param_1[0xb];
  uVar2 = uVar9 ^ 1;
  iVar10 = uVar2 + iVar5 + param_7;
  piVar8 = (int *)param_1[2];
  iVar4 = local_44 + 1;
  iVar12 = param_2[1];
  param_1[0xb] = iVar4;
  if (param_8 == 0) {
    local_44 = local_44 + 2;
    param_1[0xb] = iVar4 + iVar10;
  }
  else {
    local_44 = (param_5 - iVar5) - uVar2;
  }
  local_3c = param_3;
  if (param_4 != 0) {
    local_3c = param_4 + 1;
  }
  uVar3 = FUN_0002ceb4(piVar8[3]);
  param_2[6] = uVar3;
  FUN_0004ed8c(param_1,*(undefined4 *)*param_2,(undefined4 *)*param_2 + 1,local_44,param_6,5);
  if ((bVar1 & 1) == 0) {
    FUN_0002cf84(piVar8,0x71,param_2[2],iVar5 + local_44,uVar9);
  }
  if (param_8 == 0) {
    FUN_0002d454(param_1,param_5,iVar5 + local_44 + uVar2,param_7);
  }
  FUN_0002cf84(piVar8,99,iVar12 + local_44,iVar10 - iVar12,iVar4);
  if (0 < iVar12) {
    iVar10 = param_2[1];
    iVar11 = param_1[0xb] + 1;
    param_1[0xb] = param_1[0xb] + iVar10;
    if ((bVar1 & 1) == 0) {
      local_30 = FUN_0002cf84(piVar8,0x16,iVar5 + local_44,uVar9,uVar9);
    }
    else {
      local_30 = FUN_0002cf84(piVar8,0x6d,param_2[2],0,0);
    }
    FUN_0002cf84(piVar8,0x5f,iVar11,local_44,param_2[1]);
    iVar6 = param_2[5];
    if (iVar6 < 0) {
      iVar6 = piVar8[0x22] + -1;
    }
    if (*(char *)(*piVar8 + 0x45) == '\0') {
      puVar7 = (undefined1 *)(iVar6 * 0x14 + piVar8[0x16]);
    }
    else {
      puVar7 = &DAT_0009a104;
    }
    if (*(char *)(*param_1 + 0x45) != '\0') {
      return;
    }
    iVar6 = *(int *)(puVar7 + 0x10);
    __s = *(void **)(iVar6 + 0x10);
    *(uint *)(puVar7 + 8) = (iVar5 - iVar10) + uVar2 + param_7;
    memset(__s,0,(uint)*(ushort *)(iVar6 + 6));
    FUN_000274a4(piVar8,0xffffffff,iVar6,0xfffffffa);
    uVar3 = FUN_0003ad0c(param_1,*(undefined4 *)*param_2,(undefined4 *)*param_2 + 1,iVar12,
                         *(ushort *)(iVar6 + 8) - 1);
    *(undefined4 *)(puVar7 + 0x10) = uVar3;
    iVar12 = piVar8[0x22];
    FUN_0002cf84(piVar8,0x12,iVar12 + 1,0,iVar12 + 1);
    uVar3 = FUN_0002ceb4(piVar8[3]);
    iVar10 = param_1[0xb] + 1;
    param_2[4] = uVar3;
    param_1[0xb] = iVar10;
    param_2[3] = iVar10;
    FUN_0002cf84(piVar8,0xe,iVar10,uVar3,0);
    FUN_0002cf84(piVar8,0x85,param_2[2],0,0);
    if (local_3c != 0) {
      FUN_0002cf84(piVar8,0x16,local_3c,param_2[6],0);
    }
    if (local_30 < 0) {
      local_30 = piVar8[0x22] + -1;
    }
    if (*(char *)(*piVar8 + 0x45) == '\0') {
      puVar7 = (undefined1 *)(local_30 * 0x14 + piVar8[0x16]);
    }
    else {
      puVar7 = &DAT_0009a104;
    }
    *(int *)(puVar7 + 8) = piVar8[0x22];
    FUN_0002d454(param_1,local_44,iVar11,param_2[1]);
    if (iVar12 < 0) {
      iVar12 = piVar8[0x22] + -1;
    }
    if (*(char *)(*piVar8 + 0x45) == '\0') {
      puVar7 = (undefined1 *)(iVar12 * 0x14 + piVar8[0x16]);
    }
    else {
      puVar7 = &DAT_0009a104;
    }
    *(int *)(puVar7 + 8) = piVar8[0x22];
  }
  FUN_0002cf84(piVar8,0x7e - (*(byte *)(param_2 + 7) & 1),param_2[2],iVar4,0);
  if (local_3c == 0) {
    return;
  }
  iVar10 = FUN_0002cf84(piVar8,0x43,local_3c,0,1);
  FUN_0002cf84(piVar8,0x35,param_2[2],0,0);
  iVar4 = 0;
  if (*(char *)((int)param_2 + 0x1d) != '\0') {
    uVar3 = param_2[2];
    iVar4 = param_1[0xb] + 1;
    param_1[0xb] = iVar4;
    FUN_0002cf84(piVar8,0x60,uVar3,iVar5,iVar4);
  }
  FUN_0002cf84(piVar8,0x75,param_2[2],0,0);
  if (*(char *)((int)param_2 + 0x1d) == '\0') {
    iVar4 = piVar8[0x22];
  }
  else {
    FUN_0002cf84(piVar8,0x25,iVar5 + local_44,piVar8[0x22] + 2,iVar4);
    iVar4 = piVar8[0x22];
    if (0 < iVar4) {
      *(undefined1 *)(iVar4 * 0x14 + piVar8[0x16] + -0x11) = 0x80;
    }
  }
  if (iVar10 < 0) {
    iVar10 = iVar4 + -1;
  }
  if (*(char *)(*piVar8 + 0x45) == '\0') {
    puVar7 = (undefined1 *)(iVar10 * 0x14 + piVar8[0x16]);
  }
  else {
    puVar7 = &DAT_0009a104;
  }
  *(int *)(puVar7 + 8) = iVar4;
  return;
}
