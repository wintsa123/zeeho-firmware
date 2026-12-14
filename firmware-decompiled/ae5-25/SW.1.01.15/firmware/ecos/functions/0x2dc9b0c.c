// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02dc9a9e、FUN_ram_02e26292、FUN_ram_02d1adfc、FUN_ram_02d1adb8，使用字符串 "[ES][Err][%s:%d]%s"，并访问全局量 LAB_ram_02dc9c44，根据条件分支处理。
// 名称：FUN_ram_02dc9b0c
// 地址：0x2dc9b0c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc9b0c(int param_1)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int unaff_gp;
  longlong lVar8;
  longlong lVar9;

  iVar7 = *(int *)(param_1 + 0x28);
  if (*(int *)(iVar7 + 4) != 0x20) {
    uVar5 = 0x3b1;
LAB_ram_02dc9c44:
    FUN_ram_02e6869e("[ES][Err][%s:%d]%s","es_DestroyDecParser",uVar5,"not support.\n");
    return 8;
  }
  cVar1 = *(char *)(param_1 + 0x6c8);
  iVar6 = *(int *)(iVar7 + 0x1d4);
  FUN_ram_02dc9a9e((int)cVar1);
  lVar8 = FUN_ram_02e26292();
  do {
    if (*(int *)(unaff_gp + -0x1e11c) == 0) break;
  } while ((int)cVar1 == *(int *)(unaff_gp + -0x1e140));
  lVar9 = FUN_ram_02e26292();
  if (lVar8 != lVar9) {
    uVar4 = (uint)lVar9 - (int)lVar8;
    iVar2 = ((int)((ulonglong)lVar9 >> 0x20) - (int)((ulonglong)lVar8 >> 0x20)) -
            (uint)((uint)lVar9 < uVar4);
    if (iVar2 < 0) {
      uVar4 = -uVar4;
      iVar2 = -(uint)(uVar4 != 0) - iVar2;
    }
    if ((0 < iVar2) || ((iVar2 == 0 && (0xc4e < uVar4)))) {
      FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x7a4),0xffffffff);
      pcVar3 = *(code **)(unaff_gp + 0x18b00 + *(int *)(unaff_gp + -0x1e140) * 0x24 + 0x14);
      (*pcVar3)(*(undefined4 *)(unaff_gp + 0x18b00 + *(int *)(unaff_gp + -0x1e140) * 0x24 + 0xc),
                pcVar3);
      *(undefined4 *)(unaff_gp + -0x1e11c) = 0;
      *(undefined4 *)(unaff_gp + -0x1e124 + *(int *)(unaff_gp + -0x1e140) * 4) = 0;
      *(undefined1 *)(unaff_gp + -0x1e324) = 0;
      FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x7a4));
    }
  }
  *(undefined4 *)(unaff_gp + -0x1a24 + (uint)*(byte *)(iVar6 + 0x2d2cf) * 4) = 0;
  iVar6 = *(int *)(iVar7 + 0xa4);
  if (iVar6 == 5) {
    FUN_ram_02d979e4(iVar7);
  }
  else if (iVar6 - 2U < 2) {
    FUN_ram_02d8dd90(iVar7);
  }
  else if (iVar6 == 4) {
    FUN_ram_02d9281a(iVar7);
  }
  else if (iVar6 == 8) {
    FUN_ram_02d9a7c8(iVar7);
  }
  else {
    if (iVar6 != 6) {
      uVar5 = 0x3aa;
      goto LAB_ram_02dc9c44;
    }
    FUN_ram_02da5edc(iVar7);
  }
  return 0;
}
