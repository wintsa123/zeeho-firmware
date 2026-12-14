// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、strdup、FUN_000204c8、FUN_00033f64、FUN_00020f40，使用字符串 "Version 1"，并访问全局量 LAB_00035fc2，根据条件分支处理。
// 名称：FUN_00035f76
// 地址：0x35f76
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00035f76(undefined4 param_1,int param_2,undefined4 *param_3,char *param_4,char *param_5,
            byte param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  void *__src;
  undefined4 *extraout_r1;
  undefined4 *puVar10;
  int iVar11;
  char *local_24;

  uVar8 = param_1;
  iVar3 = param_2;
  puVar10 = param_3;
  local_24 = param_4;
  puVar1 = (undefined4 *)FUN_000252ba(0x10c);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = param_1;
  puVar1[2] = param_2;
  *(byte *)(puVar1 + 1) = *(byte *)(puVar1 + 1) & 0xf7 | 1 | (param_6 & 1) << 3;
  puVar1[3] = *param_3;
  *(undefined2 *)(puVar1 + 4) = *(undefined2 *)(param_3 + 1);
  if (param_4 != (char *)0x0) {
    pcVar2 = strdup(param_4);
    puVar1[6] = pcVar2;
    if (pcVar2 == (char *)0x0) goto LAB_00035fc2;
  }
  pcVar2 = strdup(param_5);
  puVar1[7] = pcVar2;
  if (pcVar2 == (char *)0x0) goto LAB_00035fc2;
  pcVar2 = "";
  if (param_6 == 0) {
    pcVar2 = "Version 1 ";
  }
  iVar11 = *(int *)(param_2 + 0xf0);
  local_24 = (char *)0x0;
  FUN_000204c8(2,"DPP: Build PKEX %sExchange Request",pcVar2,"Version 1 ",uVar8,iVar3,puVar10);
  puVar10 = extraout_r1;
  if (param_6 == 0) {
    puVar10 = puVar1 + 3;
  }
  if (param_6 != 0) {
    puVar10 = (undefined4 *)0x0;
  }
  iVar3 = FUN_00033f64(iVar11,puVar10,puVar1[7],puVar1[6],&local_24);
  if (iVar3 == 0) {
LAB_0003616e:
    iVar4 = 0;
    iVar6 = 0;
LAB_00036172:
    FUN_000204c8(3,"DPP: Failed to build PKEX Exchange Request");
    FUN_00020f40(iVar4);
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00032f84(iVar11);
    puVar1[8] = iVar4;
    if (iVar4 == 0) goto LAB_0003616e;
    iVar5 = FUN_000b23b4();
    iVar6 = FUN_000b1798(local_24);
    iVar4 = 0;
    if (iVar5 == 0) goto LAB_00036172;
    if (iVar6 == 0) goto LAB_0003616e;
    FUN_000b19e6(local_24,iVar5,"DPP: X");
    iVar4 = FUN_000b1910(local_24,iVar5,iVar3,iVar6);
    if (iVar4 != 0) {
      iVar4 = 0;
      goto LAB_00036172;
    }
    FUN_000b19e6(local_24,iVar6,"DPP: M");
    if (param_6 == 0) {
      iVar4 = 6;
    }
    else {
      iVar4 = 0xb;
    }
    if ((char *)puVar1[6] != (char *)0x0) {
      sVar7 = strlen((char *)puVar1[6]);
      iVar4 = iVar4 + 4 + sVar7;
    }
    if (param_6 == 0) {
      uVar8 = 7;
    }
    else {
      uVar8 = 0x12;
    }
    iVar4 = FUN_0002be8c(uVar8,iVar4 + (*(int *)(iVar11 + 0x10) + 2) * 2);
    if (iVar4 == 0) goto LAB_00036172;
    if (param_6 != 0) {
      FUN_00035088(iVar4,0x1019);
      FUN_00035088(iVar4,1);
      puVar9 = (undefined1 *)FUN_00020f7a(iVar4,1);
      *puVar9 = 2;
    }
    FUN_00035088(iVar4,0x1012);
    FUN_00035088(iVar4,2);
    FUN_00035088(iVar4,*(undefined2 *)(iVar11 + 0x18));
    if (puVar1[6] != 0) {
      FUN_00035088(iVar4,0x1015);
      sVar7 = strlen((char *)puVar1[6]);
      FUN_00035088(iVar4,sVar7 & 0xffff);
      pcVar2 = (char *)puVar1[6];
      sVar7 = strlen(pcVar2);
      FUN_0003509a(iVar4,pcVar2,sVar7);
    }
    FUN_00035088(iVar4,0x1013);
    FUN_00035088(iVar4,(*(uint *)(iVar11 + 0x10) & 0x7fff) << 1);
    __src = (void *)FUN_00020f7a(iVar4,*(undefined4 *)(iVar11 + 0x10));
    uVar8 = FUN_00020f7a(iVar4,*(undefined4 *)(iVar11 + 0x10));
    iVar5 = FUN_000b180c(local_24,iVar6,__src,uVar8);
    if (iVar5 != 0) goto LAB_00036172;
    memcpy(puVar1 + 10,__src,*(size_t *)(iVar11 + 0x10));
  }
  FUN_000b17e6(iVar6,1);
  FUN_000b17e6(iVar3,1);
  FUN_000b16c6(local_24);
  puVar1[0x3c] = iVar4;
  if (iVar4 != 0) {
    return puVar1;
  }
LAB_00035fc2:
  FUN_00035f34(puVar1);
  return (undefined4 *)0x0;
}
