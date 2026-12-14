// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d1adb8、FUN_ram_02e46b44、FUN_ram_02d1bb6e，使用字符串 "[UART ERROR] UART %d Rx Hw Buffer is NULL !! "，并访问全局量 DAT_ram_02eb5b5c，根据条件分支处理。
// 名称：FUN_ram_02e46db2
// 地址：0x2e46db2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e46db2(byte *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int unaff_gp;

  uVar5 = (uint)*param_1;
  iVar6 = unaff_gp + 0xff8;
  if (*(int *)**(undefined4 **)(iVar6 + uVar5 * 4) == 0) {
    FUN_ram_02e6869e("[UART ERROR] UART %d Rx Hw Buffer is NULL !!\n",uVar5);
  }
  else {
    if ((uVar5 < 4) && ((*(uint *)(*(int *)(&DAT_ram_02eb5b5c + uVar5 * 4) + 4) >> 3 & 1) != 0)) {
      FUN_ram_02e6869e("[UART ERROR] UART %d\tRx Hw Buffer Overrun !!\n",uVar5);
    }
    if ((uVar5 < 4) && ((*(uint *)(*(int *)(&DAT_ram_02eb5b5c + uVar5 * 4) + 4) >> 2 & 1) != 0)) {
      FUN_ram_02e6869e("[UART ERROR] UART %d  Rx Parity Error !!\n",uVar5);
    }
    if ((uVar5 < 4) && ((*(uint *)(*(int *)(&DAT_ram_02eb5b5c + uVar5 * 4) + 0x1c) >> 1 & 1) != 0))
    {
      while ((uVar5 < 4 && ((*(uint *)(*(int *)(&DAT_ram_02eb5b5c + uVar5 * 4) + 4) >> 1 & 1) != 0))
            ) {
        **(undefined1 **)(**(int **)(iVar6 + uVar5 * 4) + 4) =
             (char)**(undefined4 **)(&DAT_ram_02eb5b5c + uVar5 * 4);
        iVar2 = **(int **)(iVar6 + uVar5 * 4);
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar3 = (undefined4 *)**(undefined4 **)(iVar6 + uVar5 * 4);
        if ((uint)puVar3[3] < (uint)puVar3[1]) {
          puVar3[1] = *puVar3;
        }
        iVar2 = **(int **)(iVar6 + uVar5 * 4);
        if (*(int *)(iVar2 + 4) == *(int *)(iVar2 + 8)) {
          FUN_ram_02e6869e("[UART ERROR] UART %d Rx Buffer is Overrun !!\n",uVar5);
        }
      }
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + uVar5 * 0x14 + 0x1014));
    }
    if ((uVar5 < 4) && ((*(uint *)(*(int *)(&DAT_ram_02eb5b5c + uVar5 * 4) + 0x1c) & 1) != 0)) {
      piVar7 = *(int **)(*(int *)(iVar6 + uVar5 * 4) + 4);
      if (piVar7[3] == 0) {
        *(undefined1 *)(piVar7 + 4) = 0;
        FUN_ram_02e46b44(uVar5);
      }
      while (((uVar5 < 4 &&
              (puVar4 = *(uint **)(&DAT_ram_02eb5b5c + uVar5 * 4), (puVar4[1] & 1) != 0)) &&
             (iVar6 = piVar7[3], iVar6 != 0))) {
        iVar2 = piVar7[1];
        uVar1 = iVar2 + 1;
        piVar7[1] = uVar1;
        *puVar4 = (uint)*(byte *)(*piVar7 + iVar2);
        if (0x27ff < uVar1) {
          piVar7[1] = 0;
        }
        piVar7[3] = iVar6 + -1;
      }
    }
  }
  FUN_ram_02d1bb6e(*(undefined4 *)(param_1 + 4));
  return 1;
}
