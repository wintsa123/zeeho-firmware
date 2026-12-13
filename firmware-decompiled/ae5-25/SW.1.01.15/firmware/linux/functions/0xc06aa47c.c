// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：ndisc_constructor
// 地址：0xc06aa47c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ndisc_constructor(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;

  iVar8 = *(int *)(param_1 + 0xa8);
  cVar1 = *(char *)(param_1 + 0xac);
  iVar7 = *(int *)(iVar8 + 0x1c4);
  if (iVar7 != 0) {
    piVar4 = (int *)(iVar7 + 0x74);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar3 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar3);
    *piVar4 = *piVar4 + 1;
  }
  if (iVar7 == 0) {
    return 0xffffffea;
  }
  iVar5 = *(int *)(iVar7 + 0xa4);
  piVar4 = (int *)(*(int *)(param_1 + 8) + 0x20);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar3 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar3);
  *piVar4 = *piVar4 + -1;
  piVar4 = (int *)(iVar5 + 0x20);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar3 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar3);
  *piVar4 = *piVar4 + 1;
  *(int *)(param_1 + 8) = iVar5;
  if (cVar1 == -1) {
    *(undefined1 *)(param_1 + 0x4a) = 5;
    if (*(int *)(iVar8 + 0x13c) == 0) goto LAB_c06aa5a0;
    *(undefined1 *)(param_1 + 0x49) = 0x40;
    ndisc_mc_map(param_1 + 0xac,param_1 + 0x50,iVar8,1,param_4);
    bVar2 = *(byte *)(param_1 + 0x49);
    iVar5 = *(int *)(iVar8 + 0x13c);
LAB_c06aa512:
    puVar6 = &DAT_c06fbecc;
    if (*(int *)(iVar5 + 8) == 0) {
      puVar6 = &DAT_c06fbee0;
    }
    *(undefined **)(param_1 + 0x9c) = puVar6;
    if ((bVar2 & 0xde) == 0) {
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(puVar6 + 0xc);
      goto LAB_c06aa532;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x4a) = 1;
    iVar5 = *(int *)(iVar8 + 0x13c);
    if (iVar5 == 0) {
LAB_c06aa5a0:
      *(undefined1 *)(param_1 + 0x49) = 0x40;
      *(undefined4 *)(param_1 + 0x98) = 0xc062f47d;
      *(undefined **)(param_1 + 0x9c) = &DAT_c06fbef4;
      goto LAB_c06aa532;
    }
    if ((*(uint *)(iVar8 + 0x140) & 0x88) == 0) {
      if (-1 < (int)(*(uint *)(iVar8 + 0x140) << 0x1b)) {
        bVar2 = *(byte *)(param_1 + 0x49);
        goto LAB_c06aa512;
      }
      *(undefined1 *)(param_1 + 0x49) = 0x40;
      mmiocpy((void *)(param_1 + 0x50),(void *)(iVar8 + 0x200),(uint)*(byte *)(iVar8 + 0x17f));
    }
    else {
      *(undefined1 *)(param_1 + 0x49) = 0x40;
      mmiocpy((void *)(param_1 + 0x50),*(void **)(iVar8 + 0x1d8),(uint)*(byte *)(iVar8 + 0x17f));
      if (*(int *)(iVar8 + 0x140) << 0x1c < 0) {
        *(undefined1 *)(param_1 + 0x4a) = 2;
      }
    }
    if (*(int *)(*(int *)(iVar8 + 0x13c) + 8) == 0) {
      puVar6 = &DAT_c06fbee0;
      *(undefined **)(param_1 + 0x9c) = &DAT_c06fbee0;
    }
    else {
      puVar6 = &DAT_c06fbecc;
      *(undefined **)(param_1 + 0x9c) = &DAT_c06fbecc;
    }
  }
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(puVar6 + 0x10);
LAB_c06aa532:
  piVar4 = (int *)(iVar7 + 0x74);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar8 = *piVar4;
    bVar3 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar3);
  *piVar4 = iVar8 + -1;
  if (iVar8 + -1 == 0) {
    in6_dev_finish_destroy(iVar7);
    return 0;
  }
  return 0;
}
