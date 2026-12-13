// 功能：功能未能确认；可见对 isCurrentModePrivileged、setBasePriority 的调用。
// 名称：FUN_0803e880
// 地址：0x803e880
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803e880(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;

  if (param_1 != 0) {
    FUN_0803d8c8(param_1,_DAT_2000e39c + 0x18,&DAT_2000e39c,param_4,param_4);
    if (param_3 != 0) {
      param_2 = 0xffffffff;
    }
    FUN_0803e154(param_2,param_3);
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
