// 功能：功能未能确认；块设备的入队路径（__blk_drain_queue），调用 elv_drain_elevator、blkcg_drain_queue、__blk_run_queue。
// 名称：__blk_drain_queue
// 地址：0xc0519d84
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __blk_drain_queue(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  do {
    if (param_1[3] != 0) {
      elv_drain_elevator(param_1);
    }
    blkcg_drain_queue(param_1);
    if ((param_1 != (int *)*param_1) && (param_1[0x13] != 0)) {
      __blk_run_queue(param_1);
    }
    uVar3 = param_1[0xa8];
    if (param_1[6] != 0) {
      uVar3 = uVar3 | 1;
    }
    bVar5 = uVar3 != 0;
    if (param_2 == 0) {
LAB_c0519dc2:
      bVar5 = !bVar5;
    }
    else {
      if (param_1[0x1b] == 0) {
        iVar1 = param_1[0xd4];
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1[0x1f] + *(int *)(param_1[0x1c] + _DAT_00000008 * 4) * 4) +
                        0x30);
      }
      uVar3 = param_1[0xa6];
      if ((param_1 != (int *)*param_1 || bVar5) || param_1[4] != 0) {
        uVar3 = uVar3 | 1;
      }
      if (iVar1 == 0) {
        uVar4 = param_1[0xa7];
        if (param_1[5] != 0 || uVar3 != 0) {
          uVar4 = uVar4 | 1;
        }
        bVar5 = uVar4 != 0;
        goto LAB_c0519dc2;
      }
      uVar4 = param_1[0xa7];
      if (((int *)(iVar1 + 8) != *(int **)(iVar1 + 8) || uVar3 != 0) || param_1[5] != 0) {
        uVar4 = uVar4 | 1;
      }
      bVar5 = uVar4 == 0 && (int *)(iVar1 + 0x10) == *(int **)(iVar1 + 0x10);
    }
    if (bVar5) {
      if (param_1[0x13] != 0) {
        for (piVar2 = param_1 + 7; piVar2 != (int *)0x0;
            piVar2 = (int *)__blk_queue_next_rl(piVar2,param_1)) {
          __wake_up(piVar2 + 7,3,0);
          __wake_up(piVar2 + 9,3,0);
        }
      }
      return;
    }
    enableIRQinterrupts();
    msleep(10);
    disableIRQinterrupts();
  } while( true );
}
