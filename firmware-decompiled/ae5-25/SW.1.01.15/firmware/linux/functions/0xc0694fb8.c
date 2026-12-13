// 功能：功能未能确认；可见对 __wake_up 的调用。
// 名称：unix_dgram_peer_wake_disconnect_wakeup
// 地址：0xc0694fb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void unix_dgram_peer_wake_disconnect_wakeup(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if (param_2 == *(int *)(param_1 + 0x220)) {
    piVar2 = *(int **)(param_1 + 0x22c);
    iVar1 = *(int *)(param_1 + 0x228);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(undefined4 *)(param_1 + 0x228) = 0x100;
    *(undefined4 *)(param_1 + 0x22c) = 0x200;
    *(undefined4 *)(param_1 + 0x220) = 0;
  }
  __wake_up(*(undefined4 *)(param_1 + 0xb4),1,1,0x304);
  return;
}
