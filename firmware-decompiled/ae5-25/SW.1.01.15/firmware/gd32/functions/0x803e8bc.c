// 功能：功能未能确认；可见对 isCurrentModePrivileged、setBasePriority 的调用。
// 名称：FUN_0803e8bc
// 地址：0x803e8bc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0803e8bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0xc);
  if (iVar2 == 0) {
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
  FUN_0803d910(iVar2 + 0x18);
  if (_DAT_2000e414 == 0) {
    FUN_0803d910(iVar2 + 4);
    _DAT_2000e41c = 1 << (*(uint *)(iVar2 + 0x2c) & 0xff) | _DAT_2000e41c;
    FUN_0803d8c8(*(uint *)(iVar2 + 0x2c) * 0x14 + 0x2000e3a8,iVar2 + 4,&DAT_2000e41c,0x2000e3a8,
                 param_4);
  }
  else {
    FUN_0803d8c8(&DAT_2000e458,iVar2 + 0x18);
  }
  bVar1 = *(uint *)(_DAT_2000e39c + 0x2c) < *(uint *)(iVar2 + 0x2c);
  if (bVar1) {
    _DAT_2000e49c = 1;
  }
  return bVar1;
}
