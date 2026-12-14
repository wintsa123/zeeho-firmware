// 功能：在丢包恢复后尝试撤销拥塞窗口缩减：若所有丢失数据已重传成功则调用 tcp_undo_cwnd_reduction 并清除恢复标志。
// 名称：tcp_try_undo_loss.part.0
// 地址：0xc0660cf4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_try_undo_loss_part_0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;

  tcp_undo_cwnd_reduction(param_1,1,param_3,param_4,param_4);
  disableIRQinterrupts();
  iRam000000a0 = iRam000000a0 + 1;
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x2d5) = 0;
    if (*(byte *)(param_1 + 0x464) >> 4 == 0) {
      return 1;
    }
  }
  else {
    disableIRQinterrupts();
    iRam00000114 = iRam00000114 + 1;
    *(undefined1 *)(param_1 + 0x2d5) = 0;
  }
  pcVar1 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x20);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1,0);
  }
  *(byte *)(param_1 + 0x2d4) = *(byte *)(param_1 + 0x2d4) & 0xc0;
  *(byte *)(param_1 + 0x402) = *(byte *)(param_1 + 0x402) & 0xfd;
  return 1;
}
