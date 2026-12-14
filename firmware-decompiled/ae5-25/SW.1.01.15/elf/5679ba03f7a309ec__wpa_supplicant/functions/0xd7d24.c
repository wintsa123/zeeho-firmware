// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、free、FUN_000200aa、realloc、__isoc99_sscanf，使用字符串 "Clear sched scan plans"，并访问全局量 DAT_000f0ce6，根据条件分支处理。
// 名称：FUN_000d7d24
// 地址：0xd7d24
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d7d24(int param_1,char *param_2)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  void *pvVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 local_2c [2];

  uVar7 = 0;
  local_2c[0] = 0;
  if (param_2 != (char *)0x0) {
    if (*param_2 == '\0') {
      FUN_000204c8(2,"Clear sched scan plans");
      free(*(void **)(param_1 + 0x168));
      *(undefined4 *)(param_1 + 0x168) = 0;
      *(undefined4 *)(param_1 + 0x16c) = 0;
      return 0;
    }
    pvVar10 = (void *)0x0;
    while (uVar3 = FUN_000200aa(param_2,&DAT_000f0ce6,local_2c), uVar3 != 0) {
      uVar7 = uVar7 + 1;
      if (uVar7 >> 0x1d != 0) goto LAB_000d7d9a;
      pvVar1 = realloc(pvVar10,uVar7 * 8);
      if (pvVar1 == (void *)0x0) goto LAB_000d7d9a;
      iVar9 = uVar7 * 8 - 8;
      iVar12 = (int)pvVar1 + iVar9;
      iVar2 = __isoc99_sscanf(uVar3,"%u:%u",iVar12,iVar12 + 4);
      pvVar10 = pvVar1;
      if ((1 < iVar2 - 1U) || (uVar6 = *(uint *)((int)pvVar1 + iVar9), uVar6 == 0)) {
        pcVar4 = "Invalid sched scan plan input: %s";
        uVar7 = uVar3;
LAB_000d7d92:
        FUN_000204c8(5,pcVar4,uVar7);
        goto LAB_000d7d9a;
      }
      if (*(uint *)(param_1 + 0x314) < uVar6) {
        FUN_000204c8(4,"scan plan %u: Scan interval too long(%u), use the maximum allowed(%u)",uVar7
                     ,uVar6,*(uint *)(param_1 + 0x314));
        *(undefined4 *)((int)pvVar1 + iVar9) = *(undefined4 *)(param_1 + 0x314);
      }
      if (iVar2 == 1) {
        *(undefined4 *)(iVar12 + 4) = 0;
        goto LAB_000d7ddc;
      }
      uVar3 = *(uint *)(iVar12 + 4);
      if (uVar3 == 0) {
        pcVar4 = "scan plan %u: Number of iterations cannot be zero";
        goto LAB_000d7d92;
      }
      if (*(uint *)(param_1 + 0x318) < uVar3) {
        FUN_000204c8(4,"scan plan %u: Too many iterations(%u), use the maximum allowed(%u)",uVar7,
                     uVar3,*(uint *)(param_1 + 0x318));
        *(undefined4 *)(iVar12 + 4) = *(undefined4 *)(param_1 + 0x318);
      }
      FUN_000204c8(2,"scan plan %u: interval=%u iterations=%u",uVar7,
                   *(undefined4 *)((int)pvVar1 + iVar9),*(undefined4 *)(iVar12 + 4));
    }
    pvVar1 = pvVar10;
    if (pvVar10 == (void *)0x0) {
      pcVar4 = "Invalid scan plans entry";
    }
    else {
LAB_000d7ddc:
      iVar2 = FUN_000200aa(param_2,&DAT_000f0ce6,local_2c);
      if (iVar2 == 0) {
        puVar11 = (undefined4 *)((int)pvVar1 + (uVar7 + 0x1fffffff) * 8);
        if (puVar11[1] == 0) {
          FUN_000204c8(2,"scan plan %u (last plan): interval=%u",uVar7,
                       *(undefined4 *)((int)pvVar1 + (uVar7 + 0x1fffffff) * 8));
          if (*(uint *)(param_1 + 0x310) < uVar7) {
            FUN_000204c8(4,"Too many scheduled scan plans (only %u supported)");
            FUN_000204c8(4,"Use only the first %u scan plans, and the last one (in infinite loop)",
                         *(int *)(param_1 + 0x310) + -1);
            uVar7 = *(uint *)(param_1 + 0x310);
            uVar5 = puVar11[1];
            puVar8 = (undefined4 *)((int)pvVar1 + (uVar7 + 0x1fffffff) * 8);
            *puVar8 = *puVar11;
            puVar8[1] = uVar5;
          }
          free(*(void **)(param_1 + 0x168));
          *(void **)(param_1 + 0x168) = pvVar1;
          *(uint *)(param_1 + 0x16c) = uVar7;
          return 0;
        }
      }
      pcVar4 = "All scan plans but the last must specify a number of iterations";
    }
    FUN_000204c8(5,pcVar4);
    pvVar10 = pvVar1;
LAB_000d7d9a:
    free(pvVar10);
    FUN_000204c8(5,"invalid scan plans list");
  }
  return 0xffffffff;
}
