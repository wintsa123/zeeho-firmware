// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strcmp、FUN_000337a0、FUN_000203ec、FUN_0001f68a、p，使用字符串 "Remove interface \'%s\'"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020a8c
// 地址：0x20a8c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00020a8c(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  void *__ptr;
  undefined4 *puVar9;
  int iVar10;

  uVar3 = *(uint *)(param_1 + 0x18);
  for (uVar8 = 0;
      (uVar3 != uVar8 && (iVar5 = *(int *)(*(int *)(param_1 + 0x34) + uVar8 * 4), iVar5 != 0));
      uVar8 = uVar8 + 1) {
    puVar9 = *(undefined4 **)(iVar5 + 0xc);
    puVar6 = (undefined4 *)*puVar9;
    iVar1 = strcmp((char *)*puVar6,param_2);
    if (iVar1 == 0) {
      FUN_000337a0(3,"Remove interface \'%s\'",param_2);
      *(byte *)(iVar5 + 0x2c) =
           *(byte *)(iVar5 + 0x2c) & 0xfb | (byte)((*(uint *)(iVar5 + 0x438) >> 0xc & 1) << 2);
      FUN_000203ec(iVar5);
      uVar3 = *(int *)(param_1 + 0x18) - 1;
      while (uVar8 < uVar3) {
        uVar8 = uVar8 + 1;
        *(undefined4 *)(*(int *)(param_1 + 0x34) + uVar8 * 4 + -4) =
             *(undefined4 *)(*(int *)(param_1 + 0x34) + uVar8 * 4);
      }
      *(uint *)(param_1 + 0x18) = uVar3;
      return 0;
    }
    uVar4 = puVar9[2];
    for (uVar7 = 0; uVar4 != uVar7; uVar7 = uVar7 + 1) {
      iVar10 = uVar7 * 4;
      iVar1 = strcmp((char *)*puVar6,param_2);
      if (iVar1 == 0) {
        *(byte *)(iVar5 + 0x2c) =
             *(byte *)(iVar5 + 0x2c) & 0xfb |
             (byte)(((*(uint *)(iVar5 + 0x438) >> 0xc ^ 1) & 1) << 2);
        FUN_000337a0(3,"Remove BSS \'%s\'",*puVar6);
        if (uVar7 < *(uint *)(iVar5 + 0x24)) {
          __ptr = *(void **)(*(int *)(iVar5 + 0x28) + iVar10);
          FUN_0001f68a(__ptr);
          FUN_000337a0(2,"%s: free hapd %p (%s)","hostapd_remove_bss",__ptr,
                       *(undefined4 *)((int)__ptr + 8));
          FUN_000267ee(*(undefined4 *)((int)__ptr + 8));
          free(__ptr);
          uVar8 = *(int *)(iVar5 + 0x24) - 1;
          *(uint *)(iVar5 + 0x24) = uVar8;
          uVar3 = uVar7;
          while (uVar3 < uVar8) {
            uVar3 = uVar3 + 1;
            *(undefined4 *)(*(int *)(iVar5 + 0x28) + uVar3 * 4 + -4) =
                 *(undefined4 *)(*(int *)(iVar5 + 0x28) + uVar3 * 4);
          }
        }
        else {
          FUN_000267ee(*(undefined4 *)(**(int **)(iVar5 + 0xc) + iVar10));
          *(undefined4 *)(**(int **)(iVar5 + 0xc) + iVar10) = 0;
        }
        piVar2 = *(int **)(iVar5 + 0xc);
        iVar5 = piVar2[2];
        piVar2[2] = iVar5 - 1U;
        while (uVar7 < iVar5 - 1U) {
          uVar7 = uVar7 + 1;
          *(undefined4 *)(*piVar2 + uVar7 * 4 + -4) = *(undefined4 *)(*piVar2 + uVar7 * 4);
        }
        return 0;
      }
      puVar6 = puVar6 + 1;
    }
  }
  return 0xffffffff;
}
