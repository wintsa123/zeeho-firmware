// 功能：功能未能确认；检查 (int)(uVar5 << 0x1c) < 0；调用 0x804c970、0x804ca98、0x804b098；调用方含 0x804afd8。
// 名称：FUN_0804c440
// 地址：0x804c440
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0804c440(void)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  ushort uVar6;
  undefined4 extraout_r3;
  int iVar7;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined4 uVar13;

  FUN_0804c970(6);
  uVar12 = FUN_0804ca98(1);
  piVar3 = (int *)((ulonglong)uVar12 >> 0x20);
  puVar1 = (uint *)uVar12;
  uVar6 = *(ushort *)(piVar3 + 3);
  uVar5 = (uint)uVar6;
  if ((int)(uVar5 << 0x1c) < 0) {
    iVar2 = piVar3[4];
    if (iVar2 != 0) {
      iVar7 = uVar5 << 0x1e;
      bVar11 = iVar7 == 0;
      iVar9 = *piVar3;
      if (bVar11) {
        iVar7 = piVar3[5];
      }
      *piVar3 = iVar2;
      if (!bVar11) {
        iVar7 = 0;
      }
      piVar3[2] = iVar7;
      uVar13 = extraout_r3;
      for (iVar9 = iVar9 - iVar2; 0 < iVar9; iVar9 = iVar9 - iVar7) {
        iVar7 = (*(code *)piVar3[10])(puVar1,piVar3[8],iVar2,iVar9,uVar13);
        if (iVar7 < 1) {
          *(ushort *)(piVar3 + 3) = *(ushort *)(piVar3 + 3) | 0x40;
          return 0xffffffff;
        }
        iVar2 = iVar2 + iVar7;
      }
    }
  }
  else {
    if ((piVar3[1] < 1) && (piVar3[0x10] < 1)) {
      return 0;
    }
    pcVar8 = (code *)piVar3[0xb];
    if (pcVar8 == (code *)0x0) {
      return 0;
    }
    uVar10 = *puVar1;
    *puVar1 = 0;
    if ((uVar6 & 0x1000) == 0) {
      iVar2 = (*pcVar8)(puVar1,piVar3[8],uVar5 & 0x1000,1);
      if ((iVar2 == -1) && (uVar5 = *puVar1, uVar5 != 0)) {
        if ((uVar5 == 0x1d) || (uVar5 == 0x16)) {
          *puVar1 = uVar10;
          return 0;
        }
        uVar6 = *(ushort *)(piVar3 + 3);
        goto LAB_0804c504;
      }
    }
    else {
      iVar2 = piVar3[0x15];
    }
    if (((int)((uint)*(ushort *)(piVar3 + 3) << 0x1d) < 0) &&
       (iVar2 = iVar2 - piVar3[1], piVar3[0xd] != 0)) {
      iVar2 = iVar2 - piVar3[0x10];
    }
    iVar2 = (*(code *)piVar3[0xb])(puVar1,piVar3[8],iVar2,0);
    uVar6 = *(ushort *)(piVar3 + 3);
    if ((iVar2 == -1) &&
       ((0x1d < *puVar1 || (-1 < (int)((0x20400001U >> (*puVar1 & 0xff)) << 0x1f))))) {
LAB_0804c504:
      *(ushort *)(piVar3 + 3) = uVar6 | 0x40;
      return 0xffffffff;
    }
    piVar3[1] = 0;
    *piVar3 = piVar3[4];
    if (((int)((uint)uVar6 << 0x13) < 0) && ((iVar2 != -1 || (*puVar1 == 0)))) {
      piVar3[0x15] = iVar2;
    }
    piVar4 = (int *)piVar3[0xd];
    *puVar1 = uVar10;
    if (piVar4 != (int *)0x0) {
      if (piVar4 != piVar3 + 0x11) {
        FUN_0804b098(puVar1);
      }
      piVar3[0xd] = 0;
      return 0;
    }
  }
  return 0;
}
