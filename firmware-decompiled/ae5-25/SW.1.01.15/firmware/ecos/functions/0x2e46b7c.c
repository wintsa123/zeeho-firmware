// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_ram_02d19e3c、FUN_ram_02e6869e、FUN_ram_02d19e58、FUN_ram_02d1adb8、FUN_ram_02d1bb6e，使用字符串 "[UADMA ERROR] UART %d Rx Hw Buffer is NULL !!…"，并访问全局量 DAT_ram_02eb5b54，根据条件分支处理。
// 名称：FUN_ram_02e46b7c
// 地址：0x2e46b7c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e46b7c(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  int unaff_gp;

  uVar10 = (uint)*param_1;
  uVar12 = (uint)param_1[1];
  uVar2 = 0;
  if (uVar10 < 2) {
    uVar2 = *(undefined4 *)(*(int *)(&DAT_ram_02eb5b54 + uVar10 * 4) + 0x14);
  }
  puVar3 = (undefined1 *)FUN_ram_02d19e3c(uVar2);
  uVar2 = 0;
  if (uVar10 < 2) {
    uVar2 = *(undefined4 *)(*(int *)(&DAT_ram_02eb5b54 + uVar10 * 4) + 0x10);
  }
  puVar4 = (undefined1 *)FUN_ram_02d19e3c(uVar2);
  iVar9 = unaff_gp + 0xff8;
  if (*(int *)**(undefined4 **)(iVar9 + uVar12 * 4) == 0) {
    pcVar5 = "[UADMA ERROR] UART %d Rx Hw Buffer is NULL !!\n";
  }
  else {
    if ((puVar3 == (undefined1 *)0x0) || (puVar4 == (undefined1 *)0x0)) {
      pcVar5 = "[UADMA ERROR] UADMA %d read or write pointer is NULL !!\n";
    }
    else {
      if (puVar3 != puVar4) {
        if (puVar4 < puVar3) {
          iVar1 = *(int *)(unaff_gp + uVar10 * 0xc + 0x105c) - (int)puVar3;
        }
        else {
          iVar1 = -(int)puVar3;
        }
        puVar13 = (undefined4 *)(unaff_gp + 0x1058 + uVar10 * 0xc);
        for (iVar11 = 0; iVar11 < (int)(puVar4 + iVar1); iVar11 = iVar11 + 1) {
          puVar14 = puVar3 + 1;
          iVar7 = **(int **)(iVar9 + uVar12 * 4);
          puVar6 = *(undefined1 **)(iVar7 + 4);
          *(undefined1 **)(iVar7 + 4) = puVar6 + 1;
          *puVar6 = *puVar3;
          puVar3 = puVar14;
          if ((undefined1 *)puVar13[2] < puVar14) {
            puVar3 = (undefined1 *)*puVar13;
          }
          puVar8 = (undefined4 *)**(undefined4 **)(iVar9 + uVar12 * 4);
          if ((uint)puVar8[3] < (uint)puVar8[1]) {
            puVar8[1] = *puVar8;
          }
          iVar7 = **(int **)(iVar9 + uVar12 * 4);
          if (*(int *)(iVar7 + 4) == *(int *)(iVar7 + 8)) {
            FUN_ram_02e6869e("[UART ERROR] UART %d Rx Buffer is Overrun !!\n",uVar12);
          }
        }
        uVar2 = FUN_ram_02d19e58(puVar4);
        if (uVar10 < 2) {
          *(undefined4 *)(*(int *)(&DAT_ram_02eb5b54 + uVar10 * 4) + 0x14) = uVar2;
        }
        FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + uVar12 * 0x14 + 0x1014));
        goto LAB_ram_02e46cb0;
      }
      pcVar5 = "[UADMA ERROR] UADMA %d has no data to read !!\n";
    }
    uVar12 = uVar10;
  }
  FUN_ram_02e6869e(pcVar5,uVar12);
LAB_ram_02e46cb0:
  if (uVar10 < 2) {
    **(uint **)(&DAT_ram_02eb5b54 + uVar10 * 4) = **(uint **)(&DAT_ram_02eb5b54 + uVar10 * 4) | 0x20
    ;
  }
  FUN_ram_02d1bb6e(*(undefined4 *)(param_1 + 4));
  return 1;
}
