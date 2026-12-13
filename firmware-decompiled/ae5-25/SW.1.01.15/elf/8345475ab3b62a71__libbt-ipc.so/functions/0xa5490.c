// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a5490
// 地址：0xa5490
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000a5680) */
/* WARNING: Removing unreachable block (ram,0x000a564e) */
/* WARNING: Removing unreachable block (ram,0x000a5682) */
/* WARNING: Removing unreachable block (ram,0x000a569a) */
/* WARNING: Removing unreachable block (ram,0x000a56a0) */
/* WARNING: Removing unreachable block (ram,0x000a5686) */
/* WARNING: Removing unreachable block (ram,0x000a5690) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a5490(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  ushort uVar6;
  undefined2 *puVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;

  bVar1 = false;
  if (-1 < (int)((uint)DAT_0000251c << 0x19)) {
    thunk_EXT_FUN_100774e2();
    return;
  }
  if (DAT_0000371e == '\x01') {
    if (DAT_00003060 == '\x01') {
      if ((int)((uint)DAT_0000251c << 0x1d) < 0) {
        DAT_00003060 = '\x03';
        goto LAB_000a5524;
      }
    }
    else {
      if (DAT_00003060 == '\x02') {
        puVar9 = (uint *)&DAT_000031a4;
        uVar6 = 0;
        uVar4 = (_DAT_00003044 + 3 & 0x3ff) >> 2;
        if (uVar4 == 0) goto LAB_000a5554;
        do {
          for (uVar10 = *puVar9; uVar10 != 0; uVar10 = uVar10 & uVar10 - 1) {
            uVar6 = uVar6 + 1;
          }
          if (_DAT_0000352c < uVar6) {
            _DAT_0000304c = _DAT_0000304c + 1;
            DAT_00003060 = '\x03';
            goto LAB_000a5524;
          }
          uVar4 = uVar4 - 1 & 0xff;
          puVar9 = puVar9 + 1;
        } while (uVar4 != 0);
      }
      if (DAT_00003060 == '\x03') {
LAB_000a5524:
        bVar1 = true;
      }
      if (bVar1) {
        iVar11 = 0;
        _DAT_0000304a = _DAT_0000304a + 1;
        (*(code *)8)(&DAT_00003712,0x352e,0x34b0,(uint)_DAT_00003044,1);
        goto LAB_000a5578;
      }
    }
  }
LAB_000a5554:
  iVar11 = (*(code *)0xc97d53fc)(1,0x3168,0x34b0,1,2,(char)_DAT_00003044,0,0);
LAB_000a5578:
  if ((DAT_0000371e == '\x01') && (!bVar1)) {
    if ((iVar11 != 0) && (iVar2 = (*(code *)0x28bb5b5c)(), iVar2 == 0)) {
      iVar2 = 19999;
      do {
        iVar3 = (*(code *)0x28bb5b5c)(iVar11);
        if (iVar3 != 0) break;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    (*(code *)8)(&DAT_00003712,0x352e,0x34b0,_DAT_00003044,0);
  }
  uVar10 = 0;
  uVar4 = (**(code **)(_DAT_00005eb0 + 0x14))();
  _DAT_00003066 = (ushort)uVar4;
  uVar8 = (uint)DAT_0000252c;
  iVar11 = uVar8 + DAT_0000252a;
  if (uVar4 < (uVar8 - DAT_0000252b & 0xffff)) {
    uVar4 = (uVar8 + iVar11 >> 1) - uVar4;
    FUN_000a5f7c(0x28f9c);
    DAT_0000305d = DAT_0000305d + '\x01';
    if (uVar4 != 0) {
      iVar11 = (**(code **)(_DAT_00005eb0 + 0x1c))(uVar4 & 0xffff);
      for (piVar5 = (int *)iVar11; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
                    /* WARNING: Read-only address (ram,0x00028f9c) is written */
        puVar7 = (undefined2 *)piVar5[1];
        for (uVar4 = (uint)*(ushort *)(piVar5 + 2); uVar4 != 0; uVar4 = uVar4 - 1) {
                    /* WARNING: Read-only address (ram,0x00028f9c) is written */
          *puVar7 = _DAT_00005e9e;
          puVar7 = puVar7 + 1;
        }
                    /* WARNING: Read-only address (ram,0x00028f9c) is written */
      }
                    /* WARNING: Read-only address (ram,0x00028f9c) is written */
      (**(code **)(_DAT_00005eb0 + 0x20))(iVar11,0);
      DAT_0000305d = DAT_0000305d + '\x01';
    }
  }
  else if ((uVar8 <= uVar4) && (iVar11 + (uint)DAT_0000252b <= uVar4)) {
    (**(code **)(_DAT_00005eb0 + 0x30))(_DAT_00005e9e);
    uVar10 = (uint)_DAT_00003066 - (uVar8 + iVar11 >> 1);
    FUN_000a5f7c(0x28f9c);
  }
  uVar4 = _DAT_00003044 - uVar10;
  if ((uVar4 != 0) && (uVar8 = (**(code **)(_DAT_00005eb0 + 0x18))(), uVar4 < uVar8)) {
    _DAT_00005ea4 = (**(code **)(_DAT_00005eb0 + 0x1c))(uVar4 & 0xffff);
    (*(code *)0xc97d53fc)(2,0x34b0,0x4758,2,2,(char)_DAT_00003044,0,uVar10 & 0xff);
    (*(code *)0x8ead96c5)();
  }
  if ((-1 < (int)((uint)DAT_0000251c << 0x1e)) || (DAT_0000371e != '\0')) {
                    /* WARNING: Read-only address (ram,0x00028f9c) is written */
    return;
  }
  uVar10 = (uint)_DAT_00003044;
  _DAT_0000352c = thunk_EXT_FUN_10097f84(uVar10 * DAT_00002534 * 8,100);
  DAT_00003712 = 0x1e;
  DAT_00003713 = DAT_0000252d;
  DAT_00003714 = DAT_0000252e;
  DAT_00003716 = DAT_00002532;
  _DAT_00003718 = (ushort)DAT_0000252f;
  _DAT_0000371a = (ushort)DAT_00002530;
  _DAT_0000371c = (ushort)DAT_00002531;
  uVar4 = (uint)DAT_00002533;
  if (uVar10 == 10) goto LAB_000a57be;
  DAT_00003715 = DAT_00002533;
  if (0x10 < uVar10) {
    uVar10 = 0x10;
  }
  DAT_00003717 = (undefined1)uVar10;
  while (iVar11 = FUN_000a0012(&DAT_00003712,0x352e), iVar11 != 0) {
    DAT_0000251c = DAT_0000251c & 0xfd;
    (*(code *)0x26050032)(0,0x2c0);
    uVar4 = thunk_EXT_FUN_10097b0c();
LAB_000a57be:
    if (uVar4 < 2) {
      DAT_00003715 = 2;
    }
    else {
      DAT_00003715 = (byte)uVar4;
    }
    DAT_00003717 = 10;
  }
  DAT_0000371e = 1;
  return;
}
