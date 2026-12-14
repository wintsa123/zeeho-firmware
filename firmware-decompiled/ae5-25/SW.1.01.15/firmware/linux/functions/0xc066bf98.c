// 功能：销毁 IPv4 TCP 套接字：清除发送定时器并释放拥塞控制模块，回收写队列与重传队列 skb，释放 fastopen 请求、端口和接收队列内存。
// 名称：tcp_v4_destroy_sock
// 地址：0xc066bf98
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v4_destroy_sock(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uStack_18;

  uStack_18 = param_4;
  inet_csk_clear_xmit_timers();
  tcp_cleanup_congestion_control(param_1);
  piVar4 = *(int **)(param_1 + 0xd4);
  while (((int *)(param_1 + 0xd4) != piVar4 && (piVar4 != (int *)0x0))) {
    *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + -1;
    iVar2 = *piVar4;
    piVar3 = (int *)piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x4000;
    *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) - piVar4[0x2b];
    if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) &&
       (iVar2 = piVar4[0x2b] + *(int *)(param_1 + 0x98), *(int *)(param_1 + 0x98) = iVar2,
       0x1fffff < iVar2)) {
      __sk_mem_reclaim(param_1,0x100000);
    }
    __kfree_skb(piVar4);
    piVar4 = *(int **)(param_1 + 0xd4);
  }
  if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) && (0xfff < *(int *)(param_1 + 0x98))) {
    __sk_mem_reclaim(param_1);
  }
  *(undefined4 *)(param_1 + 0x4d4) = 0;
  *(undefined4 *)(param_1 + 0x4d8) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined1 *)(param_1 + 0x2d7) = 0;
  skb_rbtree_purge(param_1 + 0x4dc);
  piVar4 = *(int **)(param_1 + 0x3bc);
  while (((int *)(param_1 + 0x3bc) != piVar4 && (piVar4 != (int *)0x0))) {
    *(int *)(param_1 + 0x3c4) = *(int *)(param_1 + 0x3c4) + -1;
    iVar2 = *piVar4;
    piVar3 = (int *)piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    kfree_skb();
    piVar4 = *(int **)(param_1 + 0x3bc);
  }
  if (*(int *)(param_1 + 0x288) != 0) {
    inet_put_port(param_1);
  }
  if (*(int *)(param_1 + 0x588) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc066c0d2);
    (*pcVar1)();
  }
  tcp_free_fastopen_req(param_1);
  kfree(*(undefined4 *)(param_1 + 0x58c));
  *(undefined4 *)(param_1 + 0x58c) = 0;
  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  piVar4 = *(int **)(*(int *)(param_1 + 0x20) + 0x60);
  iVar2 = *piVar4;
  *piVar4 = iVar2 + -1;
  piVar4[1] = piVar4[1] + -1 + (uint)(iVar2 != 0);
  __local_bh_enable_ip(0xc066c078,0x200,piVar4,uStack_18);
  return;
}
