// 功能：清空各 CPU 的 backlog 输入队列：在关中断下遍历 input_pkt_queue 残留 skb 并逐个 kfree_skb，复位 queued 计数与队列头，用于 CPU 下线或设备注销清理。
// 名称：flush_backlog
// 地址：0xc0624adc
// 组件：Linux
// 反编译器：Ghidra 12.2

void flush_backlog(void)

{
  int *piVar1;
  int iVar2;
  undefined4 in_r3;
  int *piVar3;
  int *piVar4;
  undefined4 uStack_18;

  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  disableIRQinterrupts();
  piVar4 = (int *)*DAT_c08345f0;
  piVar1 = DAT_c08345f0;
  uStack_18 = in_r3;
  if ((int **)DAT_c08345f0 != &DAT_c08345f0) {
    while( true ) {
      if (*(char *)(piVar1[5] + 0x2b0) == '\x02') {
        DAT_c08345f8 = DAT_c08345f8 + -1;
        iVar2 = *piVar1;
        piVar3 = (int *)piVar1[1];
        *piVar1 = 0;
        piVar1[1] = 0;
        *(int **)(iVar2 + 4) = piVar3;
        *piVar3 = iVar2;
        kfree_skb();
        piVar3 = (int *)*piVar4;
      }
      else {
        piVar3 = (int *)*piVar4;
      }
      if ((int **)piVar4 == &DAT_c08345f0) break;
      piVar1 = piVar4;
      piVar4 = piVar3;
    }
  }
  enableIRQinterrupts();
  piVar4 = (int *)*DAT_c08345c8;
  piVar1 = DAT_c08345c8;
  if ((int **)DAT_c08345c8 != &DAT_c08345c8) {
    while( true ) {
      if (*(char *)(piVar1[5] + 0x2b0) == '\x02') {
        DAT_c08345d0 = DAT_c08345d0 + -1;
        iVar2 = *piVar1;
        piVar3 = (int *)piVar1[1];
        *piVar1 = 0;
        piVar1[1] = 0;
        *(int **)(iVar2 + 4) = piVar3;
        *piVar3 = iVar2;
        kfree_skb();
        piVar3 = (int *)*piVar4;
      }
      else {
        piVar3 = (int *)*piVar4;
      }
      if ((int **)piVar4 == &DAT_c08345c8) break;
      piVar1 = piVar4;
      piVar4 = piVar3;
    }
  }
  __local_bh_enable_ip(0xc0624b7e,0x200);
  return;
}
