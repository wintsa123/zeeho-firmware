// 功能：功能未能确认；块设备的更新路径（blk_update_nr_requests），调用 set_wb_congested、__blk_queue_next_rl、clear_wb_congested。
// 名称：blk_update_nr_requests
// 地址：0xc051b54c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_update_nr_requests(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;

  disableIRQinterrupts();
  iVar4 = param_2 - (param_2 >> 3);
  *(uint *)(param_1 + 0x268) = param_2;
  uVar5 = iVar4 + 1;
  iVar4 = (iVar4 - (param_2 >> 4)) + -1;
  if (param_2 <= uVar5) {
    uVar5 = param_2;
  }
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  piVar3 = (int *)(param_1 + 0x1c);
  *(uint *)(param_1 + 0x26c) = uVar5;
  *(int *)(param_1 + 0x270) = iVar4;
  do {
    while( true ) {
      if (piVar3 == (int *)0x0) {
        enableIRQinterrupts();
        return 0;
      }
      uVar2 = piVar3[3];
      if ((int)uVar2 < (int)uVar5) break;
      iVar1 = *piVar3;
      if (piVar3 == (int *)(iVar1 + 0x1c)) {
        set_wb_congested(*(undefined4 *)(iVar1 + 0x148),1,iVar1,uVar2,param_4);
        goto LAB_c051b5e8;
      }
LAB_c051b586:
      iVar1 = piVar3[2];
      if (iVar1 < (int)uVar5) goto LAB_c051b58c;
LAB_c051b59c:
      if (uVar2 < *(uint *)(param_1 + 0x268)) goto LAB_c051b60c;
LAB_c051b5a4:
      uVar2 = piVar3[0xb] | 1;
      piVar3[0xb] = uVar2;
      if ((uint)piVar3[2] < *(uint *)(param_1 + 0x268)) goto LAB_c051b630;
LAB_c051b5b6:
      piVar3[0xb] = uVar2 | 2;
      piVar3 = (int *)__blk_queue_next_rl(piVar3,param_1);
    }
    if ((int)uVar2 < iVar4) {
      if (piVar3 != (int *)(*piVar3 + 0x1c)) goto LAB_c051b586;
      clear_wb_congested(*(undefined4 *)(*piVar3 + 0x148),1);
    }
LAB_c051b5e8:
    iVar1 = piVar3[2];
    if (iVar1 < (int)uVar5) {
LAB_c051b58c:
      if ((iVar1 < iVar4) && (piVar3 == (int *)(*piVar3 + 0x1c))) {
        clear_wb_congested(*(undefined4 *)(*piVar3 + 0x148),0);
      }
LAB_c051b59a:
      uVar2 = piVar3[3];
      goto LAB_c051b59c;
    }
    iVar1 = *piVar3;
    if (piVar3 != (int *)(iVar1 + 0x1c)) goto LAB_c051b59a;
    set_wb_congested(*(undefined4 *)(iVar1 + 0x148),0,(int *)(iVar1 + 0x1c),iVar1,param_4);
    if (*(uint *)(param_1 + 0x268) <= (uint)piVar3[3]) goto LAB_c051b5a4;
LAB_c051b60c:
    piVar3[0xb] = piVar3[0xb] & 0xfffffffe;
    __wake_up(piVar3 + 9,3,1,0);
    uVar2 = piVar3[0xb];
    if (*(uint *)(param_1 + 0x268) <= (uint)piVar3[2]) goto LAB_c051b5b6;
LAB_c051b630:
    piVar3[0xb] = uVar2 & 0xfffffffd;
    __wake_up(piVar3 + 7,3,1,0);
    piVar3 = (int *)__blk_queue_next_rl(piVar3,param_1);
  } while( true );
}
