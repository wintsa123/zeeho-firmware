// 功能：功能未能确认；写入全局状态 0x2000e34c、0x2000e350；检查 _DAT_20009b34 == (int *)0x0。
// 名称：FUN_0803d414
// 地址：0x803d414
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0803d458) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0803d414(uint param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;

  FUN_0803e568();
  if (_DAT_20009b34 == (int *)0x0) {
    _DAT_2000e34c = (int *)&DAT_20009b38;
    _DAT_2000e350 = 0;
    _DAT_20009b34 = (int *)&DAT_2000e330;
    _DAT_2000e334 = 0;
    _DAT_2000e330 = 0;
    _DAT_20009b3c = 0x47f8;
    _DAT_20009b38 = &DAT_2000e330;
    _DAT_2000e340 = 0x47f8;
    _DAT_2000e33c = 0x47f8;
    _DAT_2000e338 = 0x80000000;
  }
  uVar3 = _DAT_2000e33c;
  uVar2 = _DAT_2000e338;
  if (((_DAT_2000e338 & param_1) == 0) && (param_1 != 0)) {
    uVar5 = param_1 + 8;
    if ((param_1 & 7) != 0) {
      uVar5 = (uVar5 & 0xfffffff8) + 8;
    }
    if ((uVar5 != 0) && (uVar5 <= _DAT_2000e33c)) {
      piVar4 = (int *)&DAT_2000e34c;
      piVar6 = _DAT_2000e34c;
      while (((uint)piVar6[1] < uVar5 && ((int *)*piVar6 != (int *)0x0))) {
        piVar4 = piVar6;
        piVar6 = (int *)*piVar6;
      }
      if (_DAT_20009b34 != piVar6) {
        iVar7 = *piVar4;
        *piVar4 = *piVar6;
        if (0x10 < piVar6[1] - uVar5) {
          if (((int)piVar6 + uVar5 & 7) != 0) {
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
          *(uint *)((int)piVar6 + uVar5 + 4) = piVar6[1] - uVar5;
          piVar6[1] = uVar5;
          FUN_0803d3b4();
        }
        _DAT_2000e33c = uVar3 - piVar6[1];
        if (_DAT_2000e33c < _DAT_2000e340) {
          _DAT_2000e340 = _DAT_2000e33c;
        }
        piVar6[1] = uVar2 | piVar6[1];
        *piVar6 = 0;
        _DAT_2000e344 = _DAT_2000e344 + 1;
        FUN_0803e688();
        if ((iVar7 + 8U & 7) == 0) {
          return iVar7 + 8U;
        }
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
    }
  }
  FUN_0803e688();
  return 0;
}
