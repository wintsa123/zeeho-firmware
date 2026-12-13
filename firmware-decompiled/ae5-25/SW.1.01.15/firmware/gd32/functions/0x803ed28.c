// 功能：功能未能确认；可见对 isCurrentModePrivileged、setBasePriority 的调用。
// 名称：FUN_0803ed28
// 地址：0x803ed28
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0803ed28(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int local_14;
  undefined4 local_10;
  int local_c;

  if (param_1 == 0) {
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
  if (_DAT_2000e4d4 == 0) {
    return 0;
  }
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_1;
  if (param_2 < 6) {
    iVar2 = FUN_0803e9ec();
    if (iVar2 != 2) {
      param_5 = 0;
    }
    uVar3 = FUN_0803db4c(_DAT_2000e4d4,&local_14,param_5);
  }
  else {
    uVar3 = FUN_0803dcb6(_DAT_2000e4d4,&local_14,param_4,0);
  }
  return uVar3;
}
