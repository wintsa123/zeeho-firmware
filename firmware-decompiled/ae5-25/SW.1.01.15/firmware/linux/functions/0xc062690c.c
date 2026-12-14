// 功能：NET_TX_SOFTIRQ 软中断处理：先在关中断下取出每 CPU completion_queue 链表并逐个释放 skb（对延迟释放项调用 __kfree_skb_defer 后 flush），再取出 output_queue 链表，对每个 qdisc 清除运行标志并调用 __qdisc_run 刷新发送。
// 名称：net_tx_action
// 地址：0xc062690c
// 组件：Linux
// 反编译器：Ghidra 12.2

void net_tx_action(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  bool bVar8;
  char in_CY;
  char in_OV;
  byte in_Q;
  uint in_cpsr;
  uint uVar9;

  piVar5 = DAT_c08345e8;
  if (DAT_c08345e8 != (int *)0x0) {
    disableIRQinterrupts();
    DAT_c08345e8 = (int *)0x0;
    enableIRQinterrupts();
    while (piVar5 != (int *)0x0) {
      while( true ) {
        piVar6 = (int *)*piVar5;
        if (piVar5[0x2c] != 0) {
          warn_slowpath_null("net/core/dev.c",0xf66);
        }
        if ((*(byte *)((int)piVar5 + 0x62) & 0xc) == 0) break;
        __kfree_skb();
        in_CY = '\x01';
        in_OV = '\0';
        piVar5 = piVar6;
        if (piVar6 == (int *)0x0) goto LAB_c062694e;
      }
      __kfree_skb_defer(piVar5);
      in_CY = '\x01';
      in_OV = '\0';
      piVar5 = piVar6;
    }
LAB_c062694e:
    __kfree_skb_flush();
    param_2 = extraout_r1;
  }
  iVar3 = DAT_c08345e0;
  if (DAT_c08345e0 != 0) {
    disableIRQinterrupts();
    bVar8 = true;
    bVar7 = false;
    DAT_c08345e0 = 0;
    DAT_c08345e4 = &DAT_c08345e0;
    enableIRQinterrupts();
    if (iVar3 != 0) {
      do {
        iVar4 = *(int *)(iVar3 + 0x80);
        bVar1 = bVar7 << 4 | bVar8 << 3 | in_CY << 2 | in_OV << 1 | in_Q;
        disableIRQinterrupts();
        *(uint *)(iVar3 + 0x7c) = *(uint *)(iVar3 + 0x7c) & 0xfffffffe;
        uVar9 = in_cpsr & 0xffffff00;
        in_Q = (in_cpsr >> 0x1b & 1) != 0;
        if (-1 < *(int *)(iVar3 + 100) << 0x1f) {
          iVar2 = *(int *)(iVar3 + 100) + 1;
          *(int *)(iVar3 + 100) = iVar2;
          __qdisc_run(iVar3,param_2,(uint)bVar1 << 0x1b,iVar2,param_4);
          param_2 = extraout_r1_00;
        }
        bVar7 = iVar4 < 0;
        bVar8 = iVar4 == 0;
        in_CY = '\x01';
        in_OV = '\0';
        iVar3 = iVar4;
        in_cpsr = uVar9;
      } while (!bVar8);
    }
  }
  return;
}
