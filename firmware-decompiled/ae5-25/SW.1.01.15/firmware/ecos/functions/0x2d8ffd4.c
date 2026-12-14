// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8fe34、FUN_ram_02e6c046，使用字符串 "DivX500Build"，并访问全局量 DAT_ram_02e9c568，根据条件分支处理。
// 名称：FUN_ram_02d8ffd4
// 地址：0x2d8ffd4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8ffd4(int *param_1)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;

  iVar7 = param_1[4];
  uVar8 = param_1[1];
  uVar10 = param_1[2];
  FUN_ram_02d8fe34(iVar7);
  pbVar4 = (byte *)(iVar7 + 0x2d5c4);
  do {
    bVar1 = *pbVar4;
    bVar2 = *(byte *)(iVar7 + 0x2d351);
    uVar6 = (uint)bVar2;
    if (bVar1 < uVar6) {
      *pbVar4 = bVar1 + 1;
      bVar1 = *(byte *)((uint)bVar1 + iVar7 + 0x2d352);
      uVar11 = uVar8;
    }
    else {
      if (uVar10 <= uVar8) {
        return 0;
      }
      iVar5 = *(int *)(iVar7 + 0x2d5a8);
      if (iVar5 < 1) break;
      *(int *)(iVar7 + 0x2d5a8) = iVar5 + -1;
      uVar11 = uVar8 + 1;
      bVar1 = *(byte *)(*param_1 + uVar8);
      if (uVar6 < 0xf) {
        bVar2 = bVar2 + 1;
        *(byte *)(iVar7 + 0x2d351) = bVar2;
        *(byte *)(uVar6 + iVar7 + 0x2d352) = bVar1;
        *pbVar4 = bVar2;
      }
    }
    uVar6 = *(uint *)(iVar7 + 0x2d318) << 8;
    *(uint *)(iVar7 + 0x2d318) = bVar1 | uVar6;
    uVar8 = uVar11;
  } while (((uint)bVar1 | uVar6 & 0xffffff) != 1);
  param_1[1] = uVar8;
  iVar9 = iVar7 + 0x2d352;
  iVar5 = FUN_ram_02e6c046(iVar9,"DivX500Build",0xc);
  if (iVar5 == 0) {
    *(undefined1 *)(iVar7 + 0x2d4c1) = 1;
    iVar5 = 0xc;
  }
  else {
    iVar5 = FUN_ram_02e6c046(iVar9,"DivX50b",7);
    if (iVar5 == 0) {
      *(undefined1 *)(iVar7 + 0x2d4c1) = 1;
      iVar5 = 7;
    }
    else {
      iVar5 = FUN_ram_02e6c046(iVar9,"DivX501b",8);
      if (iVar5 != 0) {
        iVar5 = FUN_ram_02e6c046(iVar9,&DAT_ram_02e9c568,4);
        if (iVar5 == 0) {
          iVar5 = 4;
          bVar3 = true;
        }
        else {
          iVar5 = 0;
          bVar3 = false;
        }
        goto LAB_ram_02d900ea;
      }
      *(undefined1 *)(iVar7 + 0x2d4c1) = 1;
      iVar5 = 8;
    }
  }
  bVar3 = false;
LAB_ram_02d900ea:
  if ((*(char *)(iVar7 + 0x2d4c1) != '\0') || (bVar3)) {
    iVar5 = iVar5 + 0x2d350 + iVar7;
    pbVar4 = (byte *)(iVar5 + 2);
    iVar9 = 0;
    do {
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      if (9 < (bVar1 - 0x30 & 0xff)) break;
      iVar9 = (bVar1 - 0x30) + iVar9 * 10;
    } while (pbVar4 != (byte *)(iVar5 + 6));
    if ((*(char *)(iVar7 + 0x2d4c1) != '\0') && (iVar9 - 0x172U < 0x2c)) {
      *(undefined1 *)(iVar7 + 0x2d4c0) = 1;
    }
  }
  *(code **)(iVar7 + 8) = FUN_ram_02d8eaa6;
  return 1;
}
