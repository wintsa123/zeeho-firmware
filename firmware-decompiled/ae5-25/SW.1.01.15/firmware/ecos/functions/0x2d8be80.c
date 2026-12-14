// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f68a、FUN_ram_02d10ba6、FUN_ram_02d83304、FUN_ram_02d83318，操作全局量 LAB_ram_02d8bf38、LAB_ram_02d8bf1e，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d8be80
// 地址：0x2d8be80
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8be80(int *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int unaff_gp;

  iVar10 = param_1[4];
  uVar3 = (uint)*(byte *)(iVar10 + 0x2d443);
  iVar9 = param_1[1];
  iVar7 = param_1[2];
  iVar8 = param_1[3];
  uVar5 = (uint)*(byte *)(iVar10 + 0x2d444);
  if (uVar3 < 0x40) {
    if ((uVar3 != 0) || ((*(byte *)(iVar10 + 0x2d444) & 2) != 0)) {
      iVar12 = iVar9 - uVar3;
      iVar11 = uVar3 - iVar9;
      do {
        uVar4 = (undefined1)uVar5;
        if (iVar7 <= iVar9) goto LAB_ram_02d8bf38;
        iVar9 = iVar9 + 1;
        iVar6 = *param_1 + uVar3;
        uVar3 = uVar3 + 1;
        uVar5 = (uint)*(byte *)(iVar6 + iVar12) | uVar5 << 8;
        *(char *)(iVar10 + iVar9 + iVar11 + 0x2d444) = (char)(uVar5 >> 1);
      } while (uVar3 != 0x40);
      iVar11 = 0;
      do {
        iVar6 = iVar10 + 0x2d445 + iVar11 * 4;
        iVar12 = iVar11 * 4;
        iVar11 = iVar11 + 1;
        *(undefined1 *)(iVar6 + 0x80) = *(undefined1 *)(iVar10 + 0x2d445 + iVar12);
        *(undefined1 *)(iVar6 + 0x81) = *(undefined1 *)(iVar6 + 1);
        *(undefined1 *)(iVar6 + 0x82) = *(undefined1 *)(iVar6 + 2);
        *(undefined1 *)(iVar6 + 0x83) = *(undefined1 *)(iVar6 + 3);
      } while (iVar11 != 0x10);
    }
LAB_ram_02d8bf1e:
    if ((uVar5 & 1) == 0) goto LAB_ram_02d8bf94;
    uVar3 = 0x40;
  }
  else {
    if (0x7f < uVar3) goto LAB_ram_02d8bf94;
    if (uVar3 == 0x40) goto LAB_ram_02d8bf1e;
  }
  iVar12 = iVar9 - uVar3;
  iVar11 = uVar3 - iVar9;
  do {
    uVar4 = (undefined1)uVar5;
    if (iVar7 <= iVar9) {
LAB_ram_02d8bf38:
      *(undefined1 *)(iVar10 + 0x2d444) = uVar4;
      *(char *)(iVar10 + 0x2d443) = (char)uVar3;
      return 0;
    }
    iVar9 = iVar9 + 1;
    bVar1 = *(byte *)(*param_1 + uVar3 + iVar12);
    uVar5 = (uint)bVar1;
    uVar3 = uVar3 + 1;
    *(byte *)(iVar10 + iVar9 + iVar11 + 0x2d444) = bVar1;
  } while (uVar3 != 0x80);
  iVar7 = 0;
  do {
    iVar12 = iVar10 + 0x2d485 + iVar7 * 4;
    iVar11 = iVar7 * 4;
    iVar7 = iVar7 + 1;
    *(undefined1 *)(iVar12 + 0x80) = *(undefined1 *)(iVar10 + 0x2d485 + iVar11);
    *(undefined1 *)(iVar12 + 0x81) = *(undefined1 *)(iVar12 + 1);
    *(undefined1 *)(iVar12 + 0x82) = *(undefined1 *)(iVar12 + 2);
    *(undefined1 *)(iVar12 + 0x83) = *(undefined1 *)(iVar12 + 3);
  } while (iVar7 != 0x10);
LAB_ram_02d8bf94:
  puVar2 = (undefined4 *)FUN_ram_02d7f68a(param_1[7]);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_ram_02d10ba6(puVar2 + 0x13,iVar10 + 0x2d445,0x100);
    *puVar2 = 1;
  }
  param_1[1] = iVar9;
  *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar10 + 0x2d344);
  if (*(char *)(unaff_gp + -0x1e361) == '\x1d') {
    *(code **)(iVar10 + 8) = FUN_ram_02d8ba8e;
    *(code **)(iVar8 + 8) = FUN_ram_02d88b4a;
    *(undefined1 *)(iVar10 + 0x2d577) = 1;
    FUN_ram_02d83304();
    FUN_ram_02d83318();
  }
  return 1;
}
