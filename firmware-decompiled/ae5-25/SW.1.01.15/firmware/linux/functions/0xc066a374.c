// 功能：TCP 写超时唤醒：CLOSE 返回错误；无待发数据时发窗口探测；有未确认数据时按当前 MSS 分片后调用 __tcp_transmit_skb 重传，成功则更新新数据发送状态。
// 名称：tcp_write_wakeup
// 地址：0xc066a374
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcp_write_wakeup(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  if (*(char *)(param_1 + 0x12) == '\a') {
LAB_c066a46e:
    iVar2 = -1;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x194);
    if (iVar4 == 0) {
      iVar2 = *(int *)(param_1 + 0x398);
LAB_c066a39c:
      if ((uint)((*(int *)(param_1 + 0x450) + -1) - iVar2) < 0xffff) {
        tcp_xmit_probe_skb(param_1,1,param_2);
      }
      iVar4 = tcp_xmit_probe_skb(param_1,0,param_2);
      return iVar4;
    }
    iVar2 = *(int *)(param_1 + 0x398);
    if (-1 < (*(int *)(iVar4 + 0x18) - *(int *)(param_1 + 0x3dc)) - iVar2) goto LAB_c066a39c;
    uVar1 = tcp_current_mss();
    iVar2 = *(int *)(iVar4 + 0x1c);
    iVar5 = *(int *)(iVar4 + 0x18);
    uVar3 = (*(int *)(param_1 + 0x398) + *(int *)(param_1 + 0x3dc)) - iVar5;
    if (*(int *)(param_1 + 0x4c4) - iVar2 < 0) {
      *(int *)(param_1 + 0x4c4) = iVar2;
      iVar5 = *(int *)(iVar4 + 0x18);
      iVar2 = *(int *)(iVar4 + 0x1c);
    }
    if ((uVar3 < (uint)(iVar2 - iVar5)) || (uVar1 < *(uint *)(iVar4 + 0x54))) {
      if (uVar1 <= uVar3) {
        uVar3 = uVar1;
      }
      *(byte *)(iVar4 + 0x24) = *(byte *)(iVar4 + 0x24) | 8;
      iVar2 = tcp_fragment(param_1,iVar4,uVar3,uVar1,0x2080020);
      if (iVar2 != 0) goto LAB_c066a46e;
    }
    else if (*(short *)(iVar4 + 0x20) == 0) {
      *(undefined4 *)(iVar4 + 0x20) = 1;
    }
    *(byte *)(iVar4 + 0x24) = *(byte *)(iVar4 + 0x24) | 8;
    iVar2 = __tcp_transmit_skb(param_1,iVar4,1,0x2080020,*(undefined4 *)(param_1 + 0x378));
    if (iVar2 == 0) {
      tcp_event_new_data_sent(param_1,iVar4);
      return 0;
    }
  }
  return iVar2;
}
