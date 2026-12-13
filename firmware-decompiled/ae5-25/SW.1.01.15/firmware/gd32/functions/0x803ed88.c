// 功能：功能未能确认；通过 uVar6 + 0x20 间接调用，目标待核；写入全局状态 0x2000e4a0、0x2000e4a4；可见读取计时值。
// 名称：FUN_0803ed88
// 地址：0x803ed88
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0803ed88(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar3 = FUN_0803e578();
  if (uVar3 < _DAT_2000e4d0) {
    while (piVar2 = _DAT_2000e4a0, *_DAT_2000e4a0 != 0) {
      uVar7 = *(uint *)_DAT_2000e4a0[3];
      uVar6 = ((uint *)_DAT_2000e4a0[3])[3];
      FUN_0803d910(uVar6 + 4);
      (**(code **)(uVar6 + 0x20))(uVar6);
      if ((*(byte *)(uVar6 + 0x28) & 4) != 0) {
        uVar5 = *(int *)(uVar6 + 0x18) + uVar7;
        if (uVar7 < uVar5) {
          *(uint *)(uVar6 + 4) = uVar5;
          *(uint *)(uVar6 + 0x10) = uVar6;
          FUN_0803d8de(_DAT_2000e4a0,uVar6 + 4);
        }
        else {
          iVar4 = FUN_0803ed28(uVar6,0,uVar7,0,0);
          if (iVar4 == 0) {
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
    }
    _DAT_2000e4a0 = _DAT_2000e4a4;
    _DAT_2000e4a4 = piVar2;
    *param_1 = 1;
  }
  else {
    *param_1 = 0;
  }
  _DAT_2000e4d0 = uVar3;
  return uVar3;
}
