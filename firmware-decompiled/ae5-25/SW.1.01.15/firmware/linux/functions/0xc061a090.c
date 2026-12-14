// 功能：把 skb 投递给 socket：先过滤，设置 backlog 时间戳；若 backlog 非空或 socket 被占用则加入 backbone 链表并唤醒，否则直接调用 backlog_rcv 处理。
// 名称：__sk_receive_skb
// 地址：0xc061a090
// 组件：Linux
// 反编译器：Ghidra 12.2

int __sk_receive_skb(_STACK *param_1,char **param_2,undefined4 param_3,undefined4 param_4,
                    char param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  _STACK *p_Var5;
  char *pcVar6;

  iVar2 = sk_filter_trim_cap(param_1,param_2,param_4);
  if (iVar2 == 0) {
    param_2[5] = (char *)0x0;
    if (param_1[6].comp + param_1[7].num <= (_func_290 *)param_1[8].num_alloc) {
      if (param_1[5].num_alloc == 0) {
        iVar2 = (*param_1[0x15].comp)(param_1,param_2);
        goto LAB_c061a0d0;
      }
      if ((param_1[6].comp + param_1[7].num <= (_func_290 *)param_1[8].num_alloc) &&
         ((-1 < *(char *)((int)param_2 + 0x62) || (param_1[4].num << 0x10 < 0)))) {
        if (((int)param_2[0x12] << 0x1f < 0) &&
           (pcVar6 = (char *)((uint)param_2[0x12] & 0xfffffffe), pcVar6 != (char *)0x0)) {
          if ((int)((uint)*(ushort *)(pcVar6 + 0x30) << 0x1b) < 0) {
            piVar4 = (int *)(pcVar6 + 0x40);
            HintPreloadData(piVar4);
            do {
              ExclusiveAccess(piVar4);
              iVar2 = *piVar4;
              if (iVar2 == 0) goto LAB_c061a1d6;
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = iVar2 + 1;
LAB_c061a1d6:
            if (iVar2 == 0) {
              pcVar6 = (char *)0x0;
            }
          }
          else {
            piVar4 = (int *)(pcVar6 + 0x40);
            HintPreloadData(piVar4);
            do {
              ExclusiveAccess(piVar4);
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = *piVar4 + 1;
          }
          param_2[0x12] = pcVar6;
        }
        if ((undefined4 *)param_1[7].sorted == (undefined4 *)0x0) {
          param_1[7].data = param_2;
        }
        else {
          *(undefined4 *)param_1[7].sorted = param_2;
        }
        param_1[7].sorted = (int)param_2;
        *param_2 = (char *)0x0;
        param_1[7].num = (int)(param_2[0x2b] + param_1[7].num);
        iVar2 = 0;
        goto LAB_c061a0d0;
      }
    }
    piVar4 = &param_1[8].sorted;
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  iVar2 = 0;
  kfree_skb(param_2);
LAB_c061a0d0:
  if (param_5 != '\0') {
    p_Var5 = param_1 + 5;
    HintPreloadData(p_Var5);
    do {
      ExclusiveAccess(p_Var5);
      iVar3 = p_Var5->num + -1;
      bVar1 = (bool)hasExclusiveAccess(p_Var5);
    } while (!bVar1);
    p_Var5->num = iVar3;
    if (iVar3 == 0) {
      sk_free(param_1);
      return iVar2;
    }
  }
  return iVar2;
}
