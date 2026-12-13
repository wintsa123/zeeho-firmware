// 功能：功能未能确认；写入全局状态 0x20000f6c、0x20000f70；可见读取计时值。
// 名称：FUN_08018ac8
// 地址：0x8018ac8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08018ac8(void)

{
  ushort uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 in_r3;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;

  iVar3 = _DAT_20000e60;
  iVar6 = _DAT_20000e5c;
  iVar4 = FUN_0803e584();
  puVar2 = _DAT_20000e54;
  iVar12 = iVar4 - _DAT_20000f70;
  _DAT_20000f6c = _DAT_20000f6c + iVar12;
  _DAT_20000f70 = iVar4;
  if (_DAT_20000e58 < _DAT_20000e54) {
    uVar11 = 0;
    puVar9 = _DAT_20000e58;
    do {
      uVar8 = uVar11 & 0xff;
      iVar4 = uVar8 * 2;
      uVar7 = (uint)*(ushort *)(iVar3 + uVar8 * 2);
      if ((uVar7 < (ushort)puVar9[1]) &&
         (uVar7 = uVar7 + iVar12, *(short *)(iVar3 + uVar8 * 2) = (short)uVar7,
         (uVar7 & 0xffff) < (uint)(ushort)puVar9[1])) {
LAB_08018b12:
        uVar7 = (uint)*(ushort *)(iVar6 + uVar8 * 2);
        uVar8 = (uint)*(ushort *)((int)puVar9 + 6);
        if (uVar8 <= uVar7) goto LAB_08018b46;
      }
      else {
        uVar1 = *(ushort *)(iVar6 + uVar8 * 2);
        uVar7 = (uint)uVar1;
        if (uVar7 < *(ushort *)((int)puVar9 + 6)) {
          *(ushort *)(iVar6 + uVar8 * 2) = uVar1 + (short)iVar12;
          goto LAB_08018b12;
        }
LAB_08018b46:
        iVar5 = FUN_0801899c(puVar9[2],*puVar9 & 1,uVar7,uVar8,in_r3);
        if (iVar5 == 1) {
          *(undefined2 *)(iVar6 + iVar4) = 0;
        }
      }
      puVar9 = puVar9 + 3;
      uVar11 = uVar11 + 1;
    } while (puVar9 < puVar2);
  }
  piVar10 = (int *)&DAT_20000d54;
  do {
    if (*piVar10 != 0) {
      uVar7 = (uint)*(ushort *)((int)piVar10 + 6);
      uVar11 = (uint)*(ushort *)(piVar10 + 1);
      if (uVar7 < uVar11) {
        uVar8 = uVar7 + iVar12;
        uVar7 = uVar8 & 0xffff;
        *(short *)((int)piVar10 + 6) = (short)uVar8;
        if (uVar7 < uVar11) goto LAB_08018b72;
      }
      iVar6 = FUN_0801899c(*piVar10,0,uVar11,uVar7,in_r3);
      if (iVar6 == 1) {
        *piVar10 = 0;
      }
    }
LAB_08018b72:
    piVar10 = piVar10 + 2;
    if (piVar10 == (int *)&DAT_20000e54) {
      return;
    }
  } while( true );
}
