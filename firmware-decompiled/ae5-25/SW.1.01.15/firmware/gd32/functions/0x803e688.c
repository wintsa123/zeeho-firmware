// 功能：功能未能确认；可见对 isCurrentModePrivileged、setBasePriority 的调用。
// 名称：FUN_0803e688
// 地址：0x803e688
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0803e688(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  if (_DAT_2000e414 == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  FUN_0803d674();
  _DAT_2000e414 = _DAT_2000e414 + -1;
  if ((_DAT_2000e414 == 0) && (_DAT_2000e40c != 0)) {
    if (_DAT_2000e458 != 0) {
      do {
        iVar3 = *(int *)(_DAT_2000e464 + 0xc);
        FUN_0803d910(iVar3 + 0x18);
        FUN_0803d910(iVar3 + 4);
        _DAT_2000e41c = 1 << (*(uint *)(iVar3 + 0x2c) & 0xff) | _DAT_2000e41c;
        FUN_0803d8c8(*(uint *)(iVar3 + 0x2c) * 0x14 + 0x2000e3a8,iVar3 + 4);
        if (*(uint *)(_DAT_2000e39c + 0x2c) <= *(uint *)(iVar3 + 0x2c)) {
          _DAT_2000e49c = 1;
        }
      } while (_DAT_2000e458 != 0);
      FUN_0803e128();
    }
    iVar3 = _DAT_2000e454;
    if (_DAT_2000e454 != 0) {
      do {
        iVar2 = FUN_0803e594();
        if (iVar2 != 0) {
          _DAT_2000e49c = 1;
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      _DAT_2000e454 = 0;
    }
  }
  FUN_0803d6b8();
  return 0;
}
