// 功能：关闭 TCP 连接：按状态处理 LISTEN/SYN_SENT/ESTABLISHED，发送 FIN 或 RST，等待关闭、转入 TIME_WAIT 或定时清理，并归还内存与队列。
// 名称：tcp_close
// 地址：0xc065f068
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tcp_close(_STACK *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  char **ppcVar4;
  char *pcVar5;
  uint *puVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  _STACK *p_Var10;
  int iVar11;
  undefined1 auStack_98 [128];

  lock_sock_nested(param_1,0);
  cVar1 = *(char *)((int)&param_1->comp + 2);
  *(undefined1 *)((int)&param_1[0x13].num + 2) = 3;
  if (cVar1 == '\n') {
    tcp_set_state(param_1,7);
    inet_csk_listen_stop(param_1);
  }
  else {
    iVar11 = 0;
    ppcVar4 = param_1[6].data;
    while ((&param_1[6].data != (char ***)ppcVar4 && (ppcVar4 != (char **)0x0))) {
      param_1[6].num_alloc = param_1[6].num_alloc + -1;
      pcVar5 = *ppcVar4;
      pcVar7 = ppcVar4[1];
      *ppcVar4 = (char *)0x0;
      ppcVar4[1] = (char *)0x0;
      *(char **)(pcVar5 + 4) = pcVar7;
      *(char **)pcVar7 = pcVar5;
      iVar8 = (int)ppcVar4[7] - (int)ppcVar4[6];
      if ((int)((uint)*(byte *)(ppcVar4 + 9) << 0x1f) < 0) {
        iVar8 = iVar8 + -1;
      }
      iVar11 = iVar11 + iVar8;
      __kfree_skb();
      ppcVar4 = param_1[6].data;
    }
    if ((*(int *)(param_1[1].num_alloc + 0x5c) != 0) && (0xfff < param_1[7].num_alloc)) {
      __sk_mem_reclaim(param_1);
    }
    if (*(char *)((int)&param_1->comp + 2) != '\a') {
      if ((int)((uint)*(byte *)((int)&param_1[0x33].data + 3) << 0x19) < 0) {
        (**(code **)(param_1[1].num_alloc + 8))(param_1,0);
      }
      else if (iVar11 == 0) {
        if ((param_1[4].num << 0x1b < 0) && (param_1[0xe].num == 0)) {
          (**(code **)(param_1[1].num_alloc + 8))(param_1,0);
          disableIRQinterrupts();
          iRam000000ec = iRam000000ec + 1;
          sk_stream_wait_close(param_1,param_2);
          goto LAB_c065f136;
        }
        bVar2 = (&DAT_c06f98cc)[*(byte *)((int)&param_1->comp + 2)];
        tcp_set_state(param_1,bVar2 & 0xf);
        if ((int)((uint)bVar2 << 0x18) < 0) {
          tcp_send_fin(param_1);
        }
      }
      else {
        disableIRQinterrupts();
        _DAT_000000f0 = _DAT_000000f0 + 1;
        tcp_set_state(param_1,7);
        tcp_send_active_reset(param_1,param_1[0xb].num_alloc);
      }
      sk_stream_wait_close(param_1,param_2);
    }
  }
LAB_c065f136:
  cVar1 = *(char *)((int)&param_1->comp + 2);
  p_Var10 = param_1 + 5;
  HintPreloadData(p_Var10);
  do {
    ExclusiveAccess(p_Var10);
    bVar3 = (bool)hasExclusiveAccess(p_Var10);
  } while (!bVar3);
  p_Var10->num = p_Var10->num + 1;
  *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
  param_1[4].num_alloc = -1;
  param_1[4].num = param_1[4].num | 1;
  param_1[0x13].sorted = 0;
  param_1[9].num = 0;
  __local_bh_enable_ip(0xc065f136,0x200);
  release_sock(param_1);
  *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
  if (param_1[5].num_alloc != 0) {
    warn_slowpath_null("net/ipv4/tcp.c",0x87a);
  }
  puVar6 = *(uint **)(param_1[1].num_alloc + 0x88);
  uVar9 = *puVar6;
  *puVar6 = uVar9 + 1;
  puVar6[1] = puVar6[1] + (uint)(0xfffffffe < uVar9);
  if ((cVar1 == '\a') || (*(char *)((int)&param_1->comp + 2) != '\a')) {
    if (*(char *)((int)&param_1->comp + 2) == '\x05') {
      iVar11 = param_1[0x44].num_alloc;
      if (iVar11 < 0) {
        tcp_set_state(param_1,7);
        tcp_send_active_reset(param_1,0x2080020);
        iRam000000fc = iRam000000fc + 1;
      }
      else {
        if (iVar11 == 0) {
          iVar11 = 0;
        }
        iVar8 = (int)param_1[0x23].data * 4 - ((int)param_1[0x23].data >> 1);
        if (iVar8 < iVar11) {
          iVar8 = iVar11;
        }
        if (iVar8 < 0x1771) {
          tcp_time_wait(param_1,5);
          goto LAB_c065f1f4;
        }
        inet_csk_reset_keepalive_timer(param_1,iVar8 + -6000);
      }
    }
    if (*(char *)((int)&param_1->comp + 2) != '\a') {
      if ((*(int *)(param_1[1].num_alloc + 0x5c) == 0) || (param_1[7].num_alloc < 0x1000)) {
        iVar11 = tcp_check_oom(param_1,0);
      }
      else {
        __sk_mem_reclaim(param_1);
        iVar11 = tcp_check_oom(param_1,0);
      }
      if (iVar11 != 0) {
        tcp_set_state(param_1,7);
        tcp_send_active_reset(param_1,0x2080020);
        iRam000000f4 = iRam000000f4 + 1;
      }
    }
    if (*(char *)((int)&param_1->comp + 2) == '\a') {
      if (param_1[0x46].comp != (_func_290 *)0x0) {
        reqsk_fastopen_remove(param_1,param_1[0x46].comp,0);
      }
      inet_csk_destroy_sock(param_1);
    }
  }
LAB_c065f1f4:
  __local_bh_enable_ip(0xc065f1f4,0x200);
  HintPreloadData(p_Var10);
  do {
    ExclusiveAccess(p_Var10);
    iVar11 = p_Var10->num + -1;
    bVar3 = (bool)hasExclusiveAccess(p_Var10);
  } while (!bVar3);
  p_Var10->num = iVar11;
  if (iVar11 == 0) {
    sk_free(param_1);
    return;
  }
  return;
}
