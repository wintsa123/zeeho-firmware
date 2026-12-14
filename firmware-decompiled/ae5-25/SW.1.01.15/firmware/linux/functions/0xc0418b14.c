// 功能：RPC 硬件中断处理：从固定硬件地址读取响应消息，按标志唤醒等待者、释放已取消请求，或把消息分发到目标通道队列
// 名称：rpc_isr
// 地址：0xc0418b14
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rpc_isr(void)

{
  int iVar1;
  uint uVar2;
  int aiStack_60 [2];
  ushort uStack_58;
  undefined2 uStack_56;

  rpc_copy(aiStack_60,0xf0808190);
  if ((int)((uint)uStack_56._1_1_ << 0x18) < 0) {
    ipc_trace_event(6,aiStack_60[0]);
    if ((uStack_56._1_1_ & 0x60) == 0x40) {
      if (0x3c < uStack_58) {
        kfree(*(undefined4 *)(aiStack_60[0] + 0x1c));
      }
      kfree(aiStack_60[0]);
      return 1;
    }
    rpc_copy(aiStack_60[0],aiStack_60);
    if (*(int *)(aiStack_60[0] + 0x50) == 0) {
      up(aiStack_60[0] + 0x54);
    }
    else {
      *(undefined4 *)(aiStack_60[0] + 0x54) = 1;
      if (aiStack_60[0] + 0x58 != *(int *)(aiStack_60[0] + 0x58)) {
        __wake_up(aiStack_60[0] + 0x58,3,1,0);
      }
    }
  }
  else {
    uVar2 = (uStack_56 & 0xfff) >> 9;
    if ((int)((uint)uStack_56._1_1_ << 0x1b) < 0) {
      ipc_trace_event(9,aiStack_60);
      iVar1 = uVar2 + 0x16a;
      uVar2 = uVar2 + 8;
      iVar1 = *(int *)(_DAT_c08362f8 + iVar1 * 4);
    }
    else {
      ipc_trace_event(9,aiStack_60);
      iVar1 = *(int *)(_DAT_c08362f8 + (uVar2 + 0x156) * 4);
    }
    if (iVar1 == 0) {
      printk(&DAT_c074b614,uVar2);
      uStack_56 = uStack_56 & 0x7000 | 0x8ffa;
      iVar1 = rpc_fifo_put(_DAT_c08362f8 + 0x40,aiStack_60);
    }
    else {
      iVar1 = rpc_fifo_put(iVar1,aiStack_60);
      if (iVar1 == 0) {
        return 1;
      }
      printk(&DAT_c074b648,uVar2);
      uStack_56 = uStack_56 & 0x7000 | 0x8ff9;
      iVar1 = rpc_fifo_put(_DAT_c08362f8 + 0x40,aiStack_60);
    }
    if (iVar1 != 0) {
      printk(&DAT_c074b634);
    }
  }
  return 1;
}
