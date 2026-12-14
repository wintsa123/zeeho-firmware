// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1aff2、FUN_ram_02e46b34、FUN_ram_02d1bb36、FUN_ram_02d10ba6、FUN_ram_02d1bb26，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d88db6
// 地址：0x2d88db6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d88db6(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int unaff_gp;

  iVar4 = param_1[3];
  iVar2 = param_1[1];
  iVar11 = param_1[2];
  iVar7 = *param_1;
  iVar9 = *(int *)(*(int *)(*(int *)(unaff_gp + -0x1a38) + 0xb8) + 0x60);
  uVar3 = (uint)*(ushort *)(iVar4 + 0x18c);
  if (*(int *)(iVar9 + 0x4c8c) < 0) {
    *(undefined4 *)(iVar9 + 0x4c8c) = 0;
  }
  if ((uVar3 == 0) && ((*(byte *)(iVar9 + *(int *)(iVar9 + 0x4c8c) + 0x4a44) & 1) != 0)) {
    FUN_ram_02d1aff2(100);
  }
  else {
    iVar10 = iVar9 + *(int *)(iVar9 + 0x4c8c) * 0x318;
    puVar8 = (undefined1 *)(iVar7 + iVar2);
    do {
      if (iVar11 <= iVar2) {
        param_1[1] = iVar2;
        *(short *)(iVar4 + 0x18c) = (short)uVar3;
        return 0;
      }
      uVar6 = *puVar8;
      puVar8 = puVar8 + 1;
      iVar2 = iVar2 + 1;
      *(undefined1 *)(iVar10 + uVar3) = uVar6;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x318);
    param_1[1] = iVar2;
    *(code **)(iVar4 + 8) = FUN_ram_02d8a2e6;
    *(int *)(iVar9 + 0x4a40) = iVar10;
    *(uint *)(iVar9 + 0x4ca0) = *(uint *)(iVar9 + 0x4ca0) | 1;
    iVar2 = *(int *)(iVar9 + 0x4c8c);
    uVar5 = *(uint *)(iVar9 + 0x4a5c);
    uVar3 = iVar2 + 1;
    if ((*(int *)(iVar9 + 0x4c90) == iVar2) && (*(uint *)(iVar9 + 0x4c90) = uVar3, uVar5 <= uVar3))
    {
      *(undefined4 *)(iVar9 + 0x4c90) = 0;
    }
    uVar6 = 7;
    if (*(char *)(unaff_gp + -0x1e371) == '\0') {
      uVar6 = 3;
    }
    *(undefined1 *)(iVar2 + iVar9 + 0x4a44) = uVar6;
    *(uint *)(iVar9 + 0x4c8c) = uVar3;
    if (uVar5 <= uVar3) {
      *(undefined4 *)(iVar9 + 0x4c8c) = 0;
    }
    uVar3 = FUN_ram_02e46b34(iVar9 + 0x60);
    if ((((*(char *)(unaff_gp + -0x1e321) == '\0') && (*(int *)(iVar9 + 0x4c8c) == 0)) &&
        (*(int *)(iVar9 + 0x4c90) == -1)) && ((uVar3 & 3) != 1)) {
      uVar1 = FUN_ram_02d1bb36();
      uVar3 = 0;
      iVar2 = iVar9;
      puVar8 = (undefined1 *)(iVar9 + 0x4a45);
      while( true ) {
        uVar5 = *(int *)(iVar9 + 0x4a5c) - 1;
        if (uVar5 <= uVar3) break;
        puVar8[-1] = *puVar8;
        FUN_ram_02d10ba6(iVar2,iVar2 + 0x318,0x318);
        uVar3 = uVar3 + 1;
        iVar2 = iVar2 + 0x318;
        puVar8 = puVar8 + 1;
      }
      if (*(int *)(iVar9 + 0x4c8c) == 0) {
        *(uint *)(iVar9 + 0x4c8c) = uVar5;
      }
      else {
        *(int *)(iVar9 + 0x4c8c) = *(int *)(iVar9 + 0x4c8c) + -1;
      }
      *(undefined1 *)(iVar9 + *(int *)(iVar9 + 0x4c8c) + 0x4a44) = 0;
      FUN_ram_02d1bb26(uVar1);
    }
  }
  return 1;
}
