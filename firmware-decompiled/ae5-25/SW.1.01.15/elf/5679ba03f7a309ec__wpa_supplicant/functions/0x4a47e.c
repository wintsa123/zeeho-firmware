// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00020a34、FUN_000252ba、malloc、builtin_strncpy、FUN_0007404c，使用字符串 "P2P: Reject scan trigger since one is already…"，并访问全局量 LAB_0004a5a8，根据条件分支处理。
// 名称：FUN_0004a47e
// 地址：0x4a47e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0004a47e(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined2 param_7,byte param_8)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  void *__dest;
  int iVar6;
  size_t __size;
  int iVar7;
  undefined4 uVar8;
  undefined4 local_38 [5];

  local_38[0] = 0x96c;
  local_38[1] = 0x985;
  local_38[2] = 0x99e;
  local_38[3] = 0xec40;
  if (*(int *)(*param_1 + 0x90) != 0) {
    return 0xffffffff;
  }
  if (*(int *)(*param_1 + 0x60) == 0) {
    return 0xffffffff;
  }
  if (param_1[0x31e] != 0) {
    FUN_00020a34(param_1,3,"P2P: Reject scan trigger since one is already pending");
    return 0xffffffff;
  }
  puVar1 = (undefined4 *)FUN_000252ba(0xd0);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  puVar1[0x20] = 1;
  pcVar2 = malloc(7);
  if (pcVar2 == (char *)0x0) goto LAB_0004a5a8;
  builtin_strncpy(pcVar2,"DIRECT-",7);
  iVar6 = param_1[0xce];
  puVar1[1] = 7;
  *puVar1 = pcVar2;
  *(undefined4 *)(iVar6 + 0xcc) = 1;
  iVar6 = FUN_0007404c(param_7,iVar6 + 0x44,iVar6 + 0x10,1,param_4,param_5);
  if (iVar6 == 0) goto LAB_0004a5a8;
  if (*(int *)(param_1[0x33] + 0x10c) == 0) {
    *(byte *)((int)puVar1 + 0xc9) = *(byte *)((int)puVar1 + 0xc9) & 0xfd | (param_8 & 1) << 1;
  }
  if (param_2 == 2) {
    puVar5 = (undefined4 *)FUN_000252ba(8);
    puVar1[0x23] = puVar5;
    if (puVar5 == (undefined4 *)0x0) goto LAB_0004a5a8;
    *puVar5 = param_3;
    puVar5[1] = 0;
  }
  else {
    if (param_2 == 3) {
      iVar3 = FUN_000252ba(0x18);
      puVar1[0x23] = iVar3;
      if (iVar3 == 0) goto LAB_0004a5a8;
      iVar7 = 0;
      iVar3 = 0;
      do {
        uVar8 = local_38[iVar7];
        iVar4 = FUN_0004a454(*param_1);
        if (iVar4 != 0) {
          *(undefined4 *)(puVar1[0x23] + iVar3 * 4) = uVar8;
          iVar3 = iVar3 + 1;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != 4);
      iVar7 = FUN_000594bc(*(undefined4 *)(*param_1 + 0x60),param_3);
      iVar4 = puVar1[0x23];
      if (iVar7 != 0) {
        *(undefined4 *)(iVar4 + iVar3 * 4) = param_3;
        iVar3 = iVar3 + 1;
      }
    }
    else {
      if (param_2 != 0) goto LAB_0004a58e;
      iVar3 = FUN_000252ba(0x14);
      puVar1[0x23] = iVar3;
      if (iVar3 == 0) goto LAB_0004a5a8;
      iVar3 = 0;
      iVar7 = 0;
      do {
        uVar8 = local_38[iVar7];
        iVar4 = FUN_0004a454(*param_1,uVar8);
        if (iVar4 != 0) {
          *(undefined4 *)(puVar1[0x23] + iVar3 * 4) = uVar8;
          iVar3 = iVar3 + 1;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != 4);
      iVar4 = puVar1[0x23];
    }
    *(undefined4 *)(iVar4 + iVar3 * 4) = 0;
  }
LAB_0004a58e:
  iVar3 = FUN_00054160(*(undefined4 *)(*param_1 + 0x60));
  iVar3 = FUN_00020e90(iVar3 + *(int *)(iVar6 + 4));
  if (iVar3 == 0) {
    iVar3 = iVar6;
  }
  else {
    FUN_00049b58(iVar3,iVar6);
    FUN_00020f40(iVar6);
    uVar8 = FUN_000ca80e(param_1,puVar1[0x23]);
    FUN_000540b4(*(undefined4 *)(*param_1 + 0x60),iVar3,param_6,uVar8);
    *(byte *)(puVar1 + 0x27) = *(byte *)(puVar1 + 0x27) | 1;
    __size = *(size_t *)(iVar3 + 4);
    __dest = malloc(__size);
    if (__dest != (void *)0x0) {
      memcpy(__dest,*(void **)(iVar3 + 8),__size);
      uVar8 = *(undefined4 *)(iVar3 + 4);
      puVar1[0x21] = __dest;
      puVar1[0x22] = uVar8;
      FUN_00020f40(iVar3);
      FUN_000ca8cc(param_1,"p2p-scan",0);
      iVar6 = FUN_000cab30(param_1,0,"p2p-scan",0,&LAB_0004c584_1,puVar1);
      if (-1 < iVar6) {
        return 0;
      }
      goto LAB_0004a5a8;
    }
  }
  FUN_00020f40(iVar3);
LAB_0004a5a8:
  FUN_000d67d4(puVar1);
  return 0xffffffff;
}
