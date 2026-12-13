// 功能：功能未能确认；涉及临界区内的共享状态处理，可见进入临界区、退出临界区；检查 param_1 == (int *)0x0。
// 名称：FUN_0803da5a
// 地址：0x803da5a
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0803da5a(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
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
  iVar2 = *param_1;
  iVar3 = param_1[0x10] * param_1[0xf];
  param_1[2] = iVar2 + iVar3;
  param_1[0xe] = 0;
  param_1[1] = iVar2;
  param_1[3] = (iVar3 - param_1[0x10]) + iVar2;
  *(undefined1 *)(param_1 + 0x11) = 0xff;
  *(undefined1 *)((int)param_1 + 0x45) = 0xff;
  if (param_2 == 0) {
    if (param_1[4] != 0) {
      FUN_0803e8bc(param_1 + 4);
    }
  }
  else {
    FUN_0803d8ac(param_1 + 4);
    FUN_0803d8ac(param_1 + 9);
  }
  FUN_0803d6b8();
  return 1;
}
