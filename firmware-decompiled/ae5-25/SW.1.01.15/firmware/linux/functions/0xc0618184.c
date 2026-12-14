// 功能：把 skb 加入接收队列：检查接收队列长度与 rmem 限额，超限递增 sk_drops 并返回错误；否则记账并调用 sk_data_ready 唤醒，将 skb 挂到 sk_receive_queue。
// 名称：__sock_queue_rcv_skb
// 地址：0xc0618184
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __sock_queue_rcv_skb(int param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  char cVar8;
  byte in_Q;

  if (*(int *)(param_1 + 0xac) <= *(int *)(param_1 + 0x88)) {
    piVar3 = (int *)(param_1 + 0xa8);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar7 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar7);
    *piVar3 = *piVar3 + 1;
    return 0xfffffff4;
  }
  if ((((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) &&
       (*(int *)(param_1 + 0x98) < param_2[0x2b])) &&
      (iVar2 = __sk_mem_schedule(param_1,param_2[0x2b],1), iVar2 == 0)) &&
     (-1 < *(char *)((int)param_2 + 0x62))) {
    piVar3 = (int *)(param_1 + 0xa8);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar7 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar7);
    *piVar3 = *piVar3 + 1;
    return 0xffffff97;
  }
  param_2[5] = 0;
  cVar6 = '\0';
  if ((code *)param_2[0x13] == (code *)0x0) {
    cVar6 = '\0';
    if (param_2[4] != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0618266);
      (*pcVar1)();
    }
  }
  else {
    (*(code *)param_2[0x13])(param_2);
  }
  piVar3 = (int *)(param_1 + 0x88);
  param_2[4] = param_1;
  HintPreloadData(piVar3);
  param_2[0x13] = -0x3f9e7cf3;
  do {
    ExclusiveAccess(piVar3);
    bVar7 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar7);
  *piVar3 = *piVar3 + param_2[0x2b];
  iVar2 = param_2[0x2b];
  if (*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) {
    cVar6 = SBORROW4(*(int *)(param_1 + 0x98),iVar2);
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) - iVar2;
  }
  uVar4 = param_2[0x12];
  cVar8 = uVar4 << 0x1f == 0;
  bVar7 = false;
  if ((int)(uVar4 << 0x1f) < 0) {
    uVar5 = uVar4 & 0xfffffffe;
    bVar7 = (int)uVar5 < 0;
    cVar8 = uVar5 == 0;
    if (!(bool)cVar8) {
      piVar3 = (int *)(uVar5 + 0x40);
      param_2[0x12] = uVar5;
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3 + 1;
        cVar8 = hasExclusiveAccess(piVar3);
        if ((bool)cVar8) {
          *piVar3 = iVar2;
        }
        bVar7 = false;
      } while (!(bool)cVar8);
    }
  }
  disableIRQinterrupts();
  param_2[0x11] = *(int *)(param_1 + 0xa8);
  piVar3 = *(int **)(param_1 + 0x80);
  *param_2 = param_1 + 0x7c;
  param_2[1] = (int)piVar3;
  *piVar3 = (int)param_2;
  *(int **)(param_1 + 0x80) = param_2;
  *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
  if ((*(uint *)(param_1 + 0x50) & 1) == 0) {
    (**(code **)(param_1 + 0x1a8))
              (param_1,iVar2,
               (uint)(byte)(bVar7 << 4 | cVar8 << 3 | ((uVar4 & 2) != 0) << 2 | cVar6 << 1 | in_Q)
               << 0x1b);
  }
  return 0;
}
