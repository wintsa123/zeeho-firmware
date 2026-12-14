// 功能：TCP 保活定时器：被占用时延后重试；FIN_WAIT2 超时按需转 TIME_WAIT 或发 RST；保活连接根据空闲时间与探测计数发送 keepalive，或在超限时 RST/报错，最后重设定时器并释放引用。
// 名称：tcp_keepalive_timer
// 地址：0xc066a60c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_keepalive_timer(_STACK *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  char **ppcVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  char **ppcVar6;
  _STACK *p_Var7;
  char **ppcVar8;

  if (param_1[5].num_alloc != 0) {
    inet_csk_reset_keepalive_timer(param_1,5,param_3,param_1[5].num_alloc,param_4);
    goto LAB_c066a6b0;
  }
  if (*(char *)((int)&param_1->comp + 2) == '\n') {
    printk(&DAT_c0786e94);
    goto LAB_c066a6b0;
  }
  if ((*(char *)((int)&param_1->comp + 2) == '\x05') && (param_1[4].num << 0x1f < 0)) {
    iVar5 = param_1[0x44].num_alloc;
    if (-1 < iVar5) {
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      iVar3 = (int)param_1[0x23].data * 4 - ((int)param_1[0x23].data >> 1);
      if (iVar3 < iVar5) {
        iVar3 = iVar5;
      }
      if (0 < iVar3 + -6000) {
        tcp_time_wait(param_1,5);
        goto LAB_c066a6b0;
      }
    }
    tcp_send_active_reset(param_1,0x2080020);
    tcp_done(param_1);
    goto LAB_c066a6b0;
  }
  if ((-1 < param_1[4].num << 0x1c) || ((0x84 >> *(sbyte *)((int)&param_1->comp + 2)) << 0x1f < 0))
  goto LAB_c066a6b0;
  ppcVar8 = param_1[0x44].data;
  if (ppcVar8 == (char **)0x0) {
    ppcVar8 = (char **)0x0;
    iVar5 = param_1[0x36].num;
  }
  else {
    iVar5 = param_1[0x36].num;
  }
  if ((iVar5 == 0) && (param_1[0x14].data == (char **)0x0)) {
    ppcVar6 = (char **)(-30000 - (int)param_1[0x25].data);
    ppcVar2 = (char **)(-30000 - param_1[0x2e].sorted);
    if (ppcVar2 <= ppcVar6) {
      ppcVar6 = ppcVar2;
    }
    if (ppcVar6 < ppcVar8) {
      ppcVar8 = (char **)((int)ppcVar8 - (int)ppcVar6);
    }
    else {
      if ((char **)param_1[0x26].num_alloc == (char **)0x0) {
        bVar4 = *(byte *)((int)&param_1[0x36].comp + 3);
        if (bVar4 == 0) {
          bVar4 = 0;
        }
        if (bVar4 <= *(byte *)((int)&param_1[0x24].sorted + 1)) goto LAB_c066a75a;
      }
      else if (((char **)param_1[0x26].num_alloc <= ppcVar6) &&
              (*(char *)((int)&param_1[0x24].sorted + 1) != '\0')) {
LAB_c066a75a:
        tcp_send_active_reset(param_1,0x2080020);
        tcp_write_err(param_1);
        goto LAB_c066a6b0;
      }
      iVar5 = tcp_write_wakeup(param_1,0x73);
      if (iVar5 < 1) {
        ppcVar8 = (char **)param_1[0x44].sorted;
        *(char *)((int)&param_1[0x24].sorted + 1) =
             *(char *)((int)&param_1[0x24].sorted + 1) + '\x01';
        if (ppcVar8 == (char **)0x0) {
          ppcVar8 = (char **)0x0;
        }
      }
      else {
        ppcVar8 = (char **)0x32;
      }
    }
    if ((*(int *)(param_1[1].num_alloc + 0x5c) != 0) && (0xfff < param_1[7].num_alloc)) {
      __sk_mem_reclaim(param_1);
    }
  }
  inet_csk_reset_keepalive_timer(param_1,ppcVar8);
LAB_c066a6b0:
  p_Var7 = param_1 + 5;
  HintPreloadData(p_Var7);
  do {
    ExclusiveAccess(p_Var7);
    iVar5 = p_Var7->num + -1;
    bVar1 = (bool)hasExclusiveAccess(p_Var7);
  } while (!bVar1);
  p_Var7->num = iVar5;
  if (iVar5 == 0) {
    sk_free(param_1);
    return;
  }
  return;
}
