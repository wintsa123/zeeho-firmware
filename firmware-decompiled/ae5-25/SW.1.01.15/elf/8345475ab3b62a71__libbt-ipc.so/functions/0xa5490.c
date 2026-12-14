// 功能：BW2231 内嵌 QCA 补丁 0x1cd1c，先检查 0x251c 的状态位，按共享记录和多组参数更新 0x370c 的阈值与标志，末尾将 +0x12 置 1。
// 名称：FUN_000a5490
// 地址：0xa5490
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x1cd1c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a5490(void)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  char cVar16;
  ushort uVar17;
  undefined2 *puVar18;
  uint uVar19;
  uint *puVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;

  uVar6 = _DAT_0001cfc0;
  uVar5 = _DAT_0001cfbc;
  uVar14 = _DAT_0001cfb8;
  puVar4 = _DAT_0001cfb4;
  iVar3 = _DAT_0001cfb0;
  iVar15 = _DAT_0001cf98;
  bVar1 = false;
  if (-1 < (int)((uint)*_DAT_0001cf84 << 0x19)) {
    func_0x000274b4();
    return;
  }
  uVar8 = *(ushort *)(_DAT_0001cf94 + 0x18);
  if (*(char *)(_DAT_0001cfb0 + 0x12) == '\x01') {
    cVar16 = *(char *)(_DAT_0001cf98 + 0x14);
    if (cVar16 == '\x01') {
      if ((int)((uint)*_DAT_0001cf84 << 0x1d) < 0) {
        *(undefined1 *)(_DAT_0001cf98 + 0x14) = 3;
        goto LAB_0001cdb0;
      }
      goto LAB_0001cde0;
    }
    if (cVar16 == '\x02') {
      uVar17 = 0;
      uVar11 = (uVar8 + 3 & 0x3ff) >> 2;
      if (uVar11 == 0) goto LAB_0001cde0;
      puVar20 = _DAT_0001cfc4;
      do {
        for (uVar22 = *puVar20; uVar22 != 0; uVar22 = uVar22 & uVar22 - 1) {
          uVar17 = uVar17 + 1;
        }
        if (*_DAT_0001cfb4 < uVar17) {
          *(short *)(_DAT_0001cf94 + 0x20) = *(short *)(_DAT_0001cf94 + 0x20) + 1;
          *(undefined1 *)(iVar15 + 0x14) = 3;
          goto LAB_0001cdb0;
        }
        uVar11 = uVar11 - 1 & 0xff;
        puVar20 = puVar20 + 1;
      } while (uVar11 != 0);
    }
    if (cVar16 == '\x03') {
LAB_0001cdb0:
      bVar1 = true;
    }
    puVar7 = _DAT_0001cfc8;
    if (!bVar1) goto LAB_0001cde0;
    iVar23 = 0;
    *(short *)(_DAT_0001cf94 + 0x1e) = *(short *)(_DAT_0001cf94 + 0x1e) + 1;
    (*(code *)*puVar7)(uVar6,uVar5,uVar14,(uint)uVar8,1);
  }
  else {
LAB_0001cde0:
    iVar23 = (*(code *)*_DAT_0001cfa8)(1,_DAT_0001cfcc & 0xffff,uVar14 & 0xffff,1,2,(char)uVar8,0,0)
    ;
  }
  puVar7 = _DAT_0001cfd0;
  if ((*(char *)(iVar3 + 0x12) == '\x01') && (!bVar1)) {
    if ((iVar23 != 0) && (iVar9 = (*(code *)*_DAT_0001cfd0)(), iVar9 == 0)) {
      iVar9 = _DAT_0001cfd4;
      do {
        iVar10 = (*(code *)*puVar7)(iVar23);
        if (iVar10 != 0) break;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    (*(code *)*_DAT_0001cfc8)(uVar6,uVar5,uVar14,*(undefined2 *)(_DAT_0001cf94 + 0x18),0);
  }
  uVar22 = 0;
  uVar11 = (**(code **)(*(int *)(_DAT_0001cf90 + 0x18) + 0x14))();
  *(short *)(_DAT_0001cf94 + 0x3a) = (short)uVar11;
  uVar19 = (uint)_DAT_0001cf84[0x10];
  uVar21 = uVar19 + _DAT_0001cf84[0xe];
  if (uVar11 < (uVar19 - _DAT_0001cf84[0xf] & 0xffff)) {
    uVar11 = (uVar19 + uVar21 >> 1) - uVar11;
    FUN_000a5f7c(_DAT_0001cfd8);
    *(char *)(iVar15 + 0x11) = *(char *)(iVar15 + 0x11) + '\x01';
    iVar23 = _DAT_0001cf90;
    if (uVar11 != 0) {
      iVar9 = (**(code **)(*(int *)(_DAT_0001cf90 + 0x18) + 0x1c))(uVar11 & 0xffff);
      for (piVar12 = (int *)iVar9; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
        puVar18 = (undefined2 *)piVar12[1];
        for (uVar11 = (uint)*(ushort *)(piVar12 + 2); uVar11 != 0; uVar11 = uVar11 - 1) {
          *puVar18 = *(undefined2 *)(iVar23 + 6);
          puVar18 = puVar18 + 1;
        }
      }
      (**(code **)(*(int *)(iVar23 + 0x18) + 0x20))(iVar9,0);
      *(char *)(iVar15 + 0x11) = *(char *)(iVar15 + 0x11) + '\x01';
    }
    goto LAB_0001ceb8;
  }
  if (uVar11 < uVar19) {
    if (*_DAT_0001cfd8 != '\0') goto LAB_0001ceb8;
    cVar16 = '\x01';
  }
  else {
    if (uVar21 + _DAT_0001cf84[0xf] <= uVar11) {
      (**(code **)(*(int *)(_DAT_0001cf90 + 0x18) + 0x30))(*(undefined2 *)(_DAT_0001cf90 + 6));
      uVar22 = (uint)*(ushort *)(_DAT_0001cf94 + 0x3a) - (uVar19 + uVar21 >> 1);
      FUN_000a5f7c(_DAT_0001cfd8);
      goto LAB_0001ceb8;
    }
    if ((uVar11 < uVar21) || (*_DAT_0001cfd8 != '\0')) goto LAB_0001ceb8;
    cVar16 = '\x02';
  }
  *_DAT_0001cfd8 = cVar16;
LAB_0001ceb8:
  iVar23 = _DAT_0001cf94;
  uVar11 = *(ushort *)(_DAT_0001cf94 + 0x18) - uVar22;
  if (*_DAT_0001cfd8 == '\x01') {
    if ((uint)*(ushort *)(_DAT_0001cfd8 + 2) <= *(ushort *)(_DAT_0001cfd8 + 4) + uVar11) {
      uVar11 = uVar11 + 1;
      *(char *)(iVar15 + 0x12) = *(char *)(iVar15 + 0x12) + '\x01';
    }
  }
  else if ((*_DAT_0001cfd8 == '\x02') && (*(short *)(_DAT_0001cfd8 + 4) == 0)) {
    uVar11 = uVar11 - 1;
    *(char *)(iVar15 + 0x13) = *(char *)(iVar15 + 0x13) + '\x01';
  }
  iVar15 = _DAT_0001cf90;
  if ((uVar11 != 0) &&
     (uVar19 = (**(code **)(*(int *)(_DAT_0001cf90 + 0x18) + 0x18))(), uVar11 < uVar19)) {
    uVar13 = (**(code **)(*(int *)(iVar15 + 0x18) + 0x1c))(uVar11 & 0xffff);
    *(undefined4 *)(iVar15 + 0xc) = uVar13;
    (*(code *)*_DAT_0001cfa8)
              (2,uVar14 & 0xffff,*_DAT_0001cfdc & 0xffff,2,2,(char)*(undefined2 *)(iVar23 + 0x18),0,
               uVar22 & 0xff);
    (*(code *)*_DAT_0001cfac)();
  }
  pbVar2 = _DAT_0001cf84;
  if ((-1 < (int)((uint)*_DAT_0001cf84 << 0x1e)) || (*(char *)(iVar3 + 0x12) != '\0')) {
    return;
  }
  uVar11 = (uint)*(ushort *)(iVar23 + 0x18);
  uVar8 = func_0x00027280(uVar11 * _DAT_0001cf84[0x18] * 8,100);
  *puVar4 = uVar8;
  *(undefined1 *)(iVar3 + 6) = 0x1e;
  *(byte *)(iVar3 + 7) = pbVar2[0x11];
  *(byte *)(iVar3 + 8) = pbVar2[0x12];
  *(byte *)(iVar3 + 10) = pbVar2[0x16];
  *(ushort *)(iVar3 + 0xc) = (ushort)pbVar2[0x13];
  *(ushort *)(iVar3 + 0xe) = (ushort)pbVar2[0x14];
  *(ushort *)(iVar3 + 0x10) = (ushort)pbVar2[0x15];
  uVar14 = (uint)pbVar2[0x17];
  if (uVar11 == 10) goto LAB_0001d04a;
  *(byte *)(iVar3 + 9) = pbVar2[0x17];
  if (0x10 < uVar11) {
    uVar11 = 0x10;
  }
  *(char *)(iVar3 + 0xb) = (char)uVar11;
  while (iVar15 = (*(code *)*_DAT_0001d138)(uVar6,uVar5), puVar7 = _DAT_0001d13c, iVar15 != 0) {
    *pbVar2 = *pbVar2 & 0xfd;
    (*(code *)*puVar7)(0,0x2c0);
    uVar14 = func_0x00027244();
LAB_0001d04a:
    if (uVar14 < 2) {
      *(undefined1 *)(iVar3 + 9) = 2;
    }
    else {
      *(char *)(iVar3 + 9) = (char)uVar14;
    }
    *(undefined1 *)(iVar3 + 0xb) = 10;
  }
  *(undefined1 *)(iVar3 + 0x12) = 1;
  return;
}
