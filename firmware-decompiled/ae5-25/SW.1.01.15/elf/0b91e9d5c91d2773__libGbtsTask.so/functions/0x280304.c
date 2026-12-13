// 功能：功能未能确认；可见对 crank_channel_fsm、rfc_timer_start 的调用。
// 名称：rfc_af_client_connected
// 地址：0x280304
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_client_connected(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  if (*(char *)(*(int *)(param_1 + 8) + 7) == '\0') {
    iVar3 = *(int *)(param_1 + 4);
    iVar4 = *(int *)(iVar3 + 0x50);
    *(int *)(param_1 + 8) = iVar4;
    if (iVar4 != 0) {
      while( true ) {
        if ((int)(*(ushort *)(iVar3 + 0x46) - 5) <=
            (int)(uint)*(ushort *)(*(int *)(iVar4 + 0x4c) + 2)) {
          *(ushort *)(*(int *)(iVar4 + 0x4c) + 2) = *(ushort *)(iVar3 + 0x46) - 6;
        }
        crank_channel_fsm(param_1,0,2);
        iVar4 = **(int **)(param_1 + 8);
        *(int *)(param_1 + 8) = iVar4;
        if (iVar4 == 0) break;
        iVar3 = *(int *)(param_1 + 4);
      }
    }
    uVar2 = 0xffff;
  }
  else {
    rfc_timer_start(param_1,*(int *)(param_1 + 8) + 0x28,5);
    uVar2 = 0x14;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
