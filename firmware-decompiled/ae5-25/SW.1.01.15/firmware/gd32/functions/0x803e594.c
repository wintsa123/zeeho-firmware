// 功能：功能未能确认；可见对 isCurrentModePrivileged、setBasePriority 的调用。
// 名称：FUN_0803e594
// 地址：0x803e594
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0803e594(void)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 in_r3;
  int iVar4;
  uint uVar5;

  piVar2 = _DAT_2000e3a0;
  if (_DAT_2000e414 == 0) {
    uVar5 = _DAT_2000e498 + 1;
    _DAT_2000e498 = uVar5;
    if (uVar5 == 0) {
      if (*_DAT_2000e3a0 != 0) {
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
      _DAT_2000e3a0 = _DAT_2000e3a4;
      _DAT_2000e3a4 = piVar2;
      _DAT_2000e450 = _DAT_2000e450 + 1;
      FUN_0803e128();
    }
    if (_DAT_2000e44c <= uVar5) {
      iVar4 = *_DAT_2000e3a0;
      while (iVar4 != 0) {
        iVar4 = *(int *)(_DAT_2000e3a0[3] + 0xc);
        if (uVar5 < *(uint *)(iVar4 + 4)) {
          _DAT_2000e44c = *(uint *)(iVar4 + 4);
          return 0;
        }
        FUN_0803d910(iVar4 + 4);
        if (*(int *)(iVar4 + 0x28) != 0) {
          FUN_0803d910(iVar4 + 0x18);
        }
        uVar3 = _DAT_2000e41c;
        _DAT_2000e41c = 1 << (*(uint *)(iVar4 + 0x2c) & 0xff) | _DAT_2000e41c;
        FUN_0803d8c8(*(uint *)(iVar4 + 0x2c) * 0x14 + 0x2000e3a8,iVar4 + 4,uVar3,_DAT_2000e41c,in_r3
                    );
        iVar4 = *_DAT_2000e3a0;
      }
      _DAT_2000e44c = 0xffffffff;
    }
  }
  else {
    _DAT_2000e454 = _DAT_2000e454 + 1;
  }
  return 0;
}
