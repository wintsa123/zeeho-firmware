// 功能：把对端唤醒等待项从当前队列移除并唤醒原套接字等待者。
// 名称：unix_dgram_peer_wake_relay
// 地址：0xc0694ff4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
unix_dgram_peer_wake_relay(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  iVar1 = *(int *)(param_1 + 0xc);
  piVar2 = *(int **)(param_1 + 0x10);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 0xc) = 0x100;
  *(undefined4 *)(param_1 + 0x10) = 0x200;
  *(undefined4 *)(param_1 + 4) = 0;
  if (*(int *)(param_1 + -0x168) != 0) {
    __wake_up(*(int *)(param_1 + -0x168),1,1,param_4,param_4);
  }
  return 0;
}
