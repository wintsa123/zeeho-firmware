// 功能：功能未能确认；可见对 LZCOUNT、isCurrentModePrivileged 的调用。
// 名称：FUN_0803e7bc
// 地址：0x803e7bc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803e7bc(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  if (_DAT_2000e414 != 0) {
    _DAT_2000e49c = 1;
    return;
  }
  _DAT_2000e49c = 0;
  iVar3 = 0x1f - LZCOUNT(_DAT_2000e41c);
  if (*(int *)(iVar3 * 0x14 + 0x2000e3a8) != 0) {
    iVar2 = *(int *)(*(int *)(iVar3 * 0x14 + 0x2000e3ac) + 4);
    *(int *)(iVar3 * 0x14 + 0x2000e3ac) = iVar2;
    if (iVar2 == iVar3 * 0x14 + 0x2000e3b0) {
      *(undefined4 *)(iVar3 * 0x14 + 0x2000e3ac) = *(undefined4 *)(iVar2 + 4);
    }
    _DAT_2000e39c = *(undefined4 *)(*(int *)(iVar3 * 0x14 + 0x2000e3ac) + 0xc);
    return;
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
