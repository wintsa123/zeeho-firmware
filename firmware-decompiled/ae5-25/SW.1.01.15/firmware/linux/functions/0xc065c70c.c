// 功能：断开已连接 TCP 套接字以便重用：根据状态停止监听、发送 RST、取消定时器、清空发送/接收队列与重传信息，重置窗口并释放路由。
// 名称：tcp_disconnect
// 地址：0xc065c70c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_disconnect(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  code *pcVar8;
  undefined4 uStack_18;

  uStack_18 = param_4;
  if (*(byte *)(param_1 + 0x12) == 7) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x403) << 0x19)) goto LAB_c065c722;
  }
  else {
    uVar7 = (uint)*(byte *)(param_1 + 0x12);
    tcp_set_state(param_1,7);
    if (uVar7 == 10) {
      inet_csk_listen_stop(param_1);
      goto LAB_c065c722;
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x403) << 0x19)) {
      if (((1 << uVar7 & 0x13aU) == 0) &&
         ((*(int *)(param_1 + 900) == *(int *)(param_1 + 0x4bc) || (-1 < (0xa00 >> uVar7) << 0x1f)))
         ) {
        if (uVar7 == 2) {
          *(undefined4 *)(param_1 + 300) = 0x68;
        }
      }
      else {
        uVar3 = 0x2080020;
        if ((*(uint *)(((uint)&uStack_18 & 0xffffe000) + 4) & 0xff00) == 0) {
          uVar3 = 0x24000c0;
        }
        tcp_send_active_reset(param_1,uVar3);
        *(undefined4 *)(param_1 + 300) = 0x68;
      }
      goto LAB_c065c722;
    }
  }
  *(undefined4 *)(param_1 + 300) = 0x67;
LAB_c065c722:
  inet_csk_clear_xmit_timers(param_1);
  piVar5 = *(int **)(param_1 + 0x7c);
  while (((int *)(param_1 + 0x7c) != piVar5 && (piVar5 != (int *)0x0))) {
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
    iVar4 = *piVar5;
    piVar6 = (int *)piVar5[1];
    *piVar5 = 0;
    piVar5[1] = 0;
    *(int **)(iVar4 + 4) = piVar6;
    *piVar6 = iVar4;
    kfree_skb(piVar5);
    piVar5 = *(int **)(param_1 + 0x7c);
  }
  piVar5 = *(int **)(param_1 + 0xd4);
  while (((int *)(param_1 + 0xd4) != piVar5 && (piVar5 != (int *)0x0))) {
    *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + -1;
    iVar4 = *piVar5;
    piVar6 = (int *)piVar5[1];
    *piVar5 = 0;
    piVar5[1] = 0;
    *(int **)(iVar4 + 4) = piVar6;
    *piVar6 = iVar4;
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x4000;
    *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) - piVar5[0x2b];
    if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) &&
       (iVar4 = piVar5[0x2b] + *(int *)(param_1 + 0x98), *(int *)(param_1 + 0x98) = iVar4,
       0x1fffff < iVar4)) {
      __sk_mem_reclaim(param_1,0x100000);
    }
    __kfree_skb(piVar5);
    piVar5 = *(int **)(param_1 + 0xd4);
  }
  if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) && (0xfff < *(int *)(param_1 + 0x98))) {
    __sk_mem_reclaim(param_1);
  }
  *(undefined4 *)(param_1 + 0x4d4) = 0;
  *(undefined4 *)(param_1 + 0x4d8) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined1 *)(param_1 + 0x2d7) = 0;
  skb_rbtree_purge(param_1 + 0x4dc);
  *(undefined2 *)(param_1 + 0xc) = 0;
  bVar2 = *(byte *)(param_1 + 0xe0) >> 4;
  uVar7 = bVar2 & 4;
  if ((bVar2 & 4) == 0) {
    *(uint *)(param_1 + 0x1cc) = uVar7;
    *(uint *)(param_1 + 4) = uVar7;
    if (*(short *)(param_1 + 0x10) == 10) {
      uVar3 = 0;
      if ((1 << (uint)*(byte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
        uVar3 = *(undefined4 *)(param_1 + 0x1c8);
      }
      __memzero(uVar3,0x10);
      __memzero(param_1 + 0x34,0x10);
    }
  }
  *(undefined1 *)(param_1 + 0x17e) = 0;
  iVar4 = *(int *)(param_1 + 0x4bc) + *(int *)(param_1 + 0x3e0) + 2;
  *(undefined4 *)(param_1 + 0x40c) = 0;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  *(int *)(param_1 + 0x4bc) = iVar4;
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffffffd;
  *(undefined1 *)(param_1 + 0x2d9) = 0;
  *(undefined4 *)(param_1 + 0x470) = 2;
  *(undefined4 *)(param_1 + 0x438) = 0;
  *(undefined4 *)(param_1 + 0x474) = 0;
  *(undefined4 *)(param_1 + 1000) = 0;
  *(undefined4 *)(param_1 + 0x490) = 0;
  *(undefined4 *)(param_1 + 0x46c) = 0x7fffffff;
  pcVar8 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x20);
  if (pcVar8 != (code *)0x0) {
    (*pcVar8)(param_1);
  }
  *(byte *)(param_1 + 0x2d4) = *(byte *)(param_1 + 0x2d4) & 0xc0;
  *(byte *)(param_1 + 0x402) = *(byte *)(param_1 + 0x402) & 0xfd;
  tcp_clear_retrans(param_1);
  *(undefined4 *)(param_1 + 0x54c) = 0;
  __memzero(param_1 + 0x2dc,0x14);
  *(undefined2 *)(param_1 + 0x2ee) = 0x58;
  *(undefined4 *)(param_1 + 0x194) = 0;
  __memzero(param_1 + 0x454,0x18);
  uVar3 = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  dst_release(uVar3);
  dst_release(*(undefined4 *)(param_1 + 0xc0));
  *(undefined4 *)(param_1 + 0xc0) = 0;
  kfree(*(undefined4 *)(param_1 + 0x58c));
  *(undefined4 *)(param_1 + 0x58c) = 0;
  *(undefined4 *)(param_1 + 0x370) = 0;
  *(undefined4 *)(param_1 + 0x388) = 0;
  *(undefined4 *)(param_1 + 0x374) = 0;
  *(undefined4 *)(param_1 + 0x38c) = 0;
  *(undefined4 *)(param_1 + 0x390) = 0;
  *(undefined4 *)(param_1 + 0x394) = 0;
  *(undefined4 *)(param_1 + 0x368) = 0;
  *(undefined4 *)(param_1 + 0x36c) = 0;
  if ((*(short *)(param_1 + 0xe) != 0) && (*(int *)(param_1 + 0x288) == 0)) {
    warn_slowpath_null("net/ipv4/tcp.c",0x914);
  }
  iVar4 = *(int *)(param_1 + 0x18c);
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0x14) << 0x1f < 0) {
      iVar4 = *(int *)(iVar4 + 0x14) + -1;
    }
    piVar5 = (int *)(iVar4 + 0x10);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      __put_page();
    }
    *(undefined4 *)(param_1 + 0x18c) = 0;
    *(undefined2 *)(param_1 + 400) = 0;
  }
  (**(code **)(param_1 + 0x1b0))(param_1);
  return 0;
}
