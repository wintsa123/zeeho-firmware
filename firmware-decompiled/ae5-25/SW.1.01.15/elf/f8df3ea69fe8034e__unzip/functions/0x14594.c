// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00018c08、FUN_00018d10、FUN_00018ba4、strlen、malloc，操作全局量 DAT_000c18ac、DAT_000d18c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014594
// 地址：0x14594
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_00014594(char *param_1)

{
  undefined1 uVar1;
  size_t sVar2;
  void *pvVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int local_38;
  undefined1 auStack_34 [16];

  *(byte *)(DAT_000c18ac + 0x18) = *(byte *)(DAT_000c18ac + 0x18) & 0xfe;
  FUN_00018c08();
  local_38 = 0;
  do {
    while (iVar7 = DAT_000d18c0 + -1, 0 < DAT_000d18c0) {
      puVar6 = DAT_000d18bc + 1;
      iVar8 = local_38 + 1;
      auStack_34[local_38] = *DAT_000d18bc;
      DAT_000d18bc = puVar6;
      DAT_000d18c0 = iVar7;
      local_38 = iVar8;
      if (0xb < iVar8) goto LAB_000145e4;
    }
    DAT_000d18c0 = iVar7;
    uVar1 = FUN_00018d10();
    iVar7 = local_38 + 1;
    auStack_34[local_38] = uVar1;
    local_38 = iVar7;
  } while (iVar7 < 0xc);
LAB_000145e4:
  FUN_00018ba4();
  *(byte *)(DAT_000c18ac + 0x18) = *(byte *)(DAT_000c18ac + 0x18) | 1;
  pcVar5 = DAT_000d2a24;
  if (DAT_00041880 == 0) {
    if (DAT_000d2a24 != (char *)0x0) goto LAB_0001461c;
  }
  else {
    DAT_00041880 = 0;
    if (param_1 != (char *)0x0) {
      if (DAT_000d2a24 == (char *)0x0) {
        sVar2 = strlen(param_1);
        pcVar5 = malloc(sVar2 + 1);
        if (pcVar5 == (char *)0x0) {
          DAT_000d2a24 = pcVar5;
          return 5;
        }
        DAT_000d2a24 = pcVar5;
        strcpy(pcVar5,param_1);
        DAT_000d2a28 = 1;
      }
LAB_0001461c:
      iVar7 = FUN_000142e8(auStack_34,pcVar5);
      pcVar5 = DAT_000d2a24;
      if (iVar7 == 0) {
        return 0;
      }
      sVar2 = strlen(DAT_000d2a24);
      pvVar3 = malloc(sVar2 + 1);
      if (pvVar3 != (void *)0x0) {
        uVar4 = FUN_0001a408(pvVar3,pcVar5);
        iVar7 = FUN_000142e8(auStack_34,uVar4);
        free(pvVar3);
        if (iVar7 == 0) {
          return 0;
        }
      }
      if (DAT_000d2a28 != 0) {
        return 1;
      }
      goto LAB_000146a0;
    }
    if (DAT_000d2a24 != (char *)0x0) {
      free(DAT_000d2a24);
    }
  }
  DAT_000d2a24 = malloc(0x51);
  if (DAT_000d2a24 == (char *)0x0) {
    return 5;
  }
LAB_000146a0:
  local_38 = 0;
  do {
    iVar7 = (*DAT_000d2af8)(&DAT_000417e0,&local_38,DAT_000d2a24,0x51,DAT_000d18d8,&DAT_000d1a04);
    if (iVar7 == 5) {
      free(DAT_000d2a24);
      DAT_000d2a24 = (char *)0x0;
      return 5;
    }
    if (iVar7 != 0) {
      *DAT_000d2a24 = '\0';
      local_38 = 0;
    }
    iVar8 = FUN_000142e8(auStack_34,DAT_000d2a24);
    pcVar5 = DAT_000d2a24;
    if (iVar8 == 0) {
      return 0;
    }
    sVar2 = strlen(DAT_000d2a24);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 != (void *)0x0) {
      uVar4 = FUN_0001a408(pvVar3,pcVar5);
      iVar8 = FUN_000142e8(auStack_34,uVar4);
      free(pvVar3);
      if (iVar8 == 0) {
        return 0;
      }
    }
    if (iVar7 == -2) {
      DAT_000d2a28 = 1;
    }
  } while (0 < local_38);
  return 1;
}
