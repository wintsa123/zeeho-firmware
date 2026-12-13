// 功能：功能未能确认；可见对 __unix_remove_socket_part_0、__local_bh_enable_ip 的调用。
// 名称：unix_release_sock
// 地址：0xc0695f9c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void unix_release_sock(_STACK *param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  char **ppcVar3;
  int iVar4;
  char *pcVar5;
  _STACK *p_Var6;
  _func_290 *p_Var7;
  _STACK *p_Var8;
  int iStack_28;
  char **ppcStack_24;

  pcVar5 = (char *)param_1[4].sorted;
  if (pcVar5 != (char *)0x0) {
    ppcVar3 = param_1[4].data;
    *(char ***)pcVar5 = ppcVar3;
    if (ppcVar3 != (char **)0x0) {
      ppcVar3[1] = pcVar5;
    }
    __unix_remove_socket_part_0(param_1);
  }
  *(int *)(((uint)&iStack_28 & 0xffffe000) + 4) =
       *(int *)(((uint)&iStack_28 & 0xffffe000) + 4) + 0x200;
  param_1[4].num = param_1[4].num | 1;
  param_1[4].num_alloc = -1;
  param_1[0x13].sorted = 0;
  param_1[9].num = 0;
  __local_bh_enable_ip(0xc0695fb8,0x200);
  cVar1 = *(char *)((int)&param_1->comp + 2);
  ppcStack_24 = param_1[0x17].data;
  iStack_28 = param_1[0x17].num;
  *(undefined1 *)((int)&param_1->comp + 2) = 7;
  param_1[0x17].num = 0;
  param_1[0x17].data = (char **)0x0;
  *(undefined1 *)((int)&param_1[0x13].num + 2) = 3;
  __wake_up(&param_1[0x19].comp,1,0,0);
  p_Var8 = (_STACK *)param_1[0x18].num_alloc;
  if (p_Var8 != (_STACK *)0x0) {
    if (((uint)param_1[0xb].data & 0xfffb0000) == 0x10000) {
      *(undefined1 *)((int)&p_Var8[0x13].num + 2) = 3;
      param_2 = param_2 & 1;
      if ((char ***)param_1[6].data != &param_1[6].data) {
        param_2 = 1;
      }
      if (param_2 != 0) {
        p_Var8[0xf].num = 0x68;
      }
      (*(code *)p_Var8[0x15].num)(p_Var8);
      if (p_Var8[4].num << 0xe < 0) {
        sock_wake_async(p_Var8[9].num,1,0x20006);
      }
    }
    if (p_Var8 == (_STACK *)param_1[0x1b].data) {
      p_Var7 = param_1[0x1b].comp;
      iVar4 = param_1[0x1b].num_alloc;
      *(_func_290 **)(iVar4 + 4) = p_Var7;
      *(int *)p_Var7 = iVar4;
      param_1[0x1b].num_alloc = 0x100;
      param_1[0x1b].comp = (_func_290 *)&DAT_00000200;
      param_1[0x1b].data = (char **)0x0;
    }
    p_Var6 = p_Var8 + 5;
    HintPreloadData(p_Var6);
    do {
      ExclusiveAccess(p_Var6);
      iVar4 = p_Var6->num + -1;
      bVar2 = (bool)hasExclusiveAccess(p_Var6);
    } while (!bVar2);
    p_Var6->num = iVar4;
    if (iVar4 == 0) {
      sk_free(p_Var8);
    }
    param_1[0x18].num_alloc = 0;
  }
  iVar4 = skb_dequeue(&param_1[6].data);
  while (iVar4 != 0) {
    if (cVar1 == '\n') {
      unix_release_sock(*(undefined4 *)(iVar4 + 0x10),1);
    }
    *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(iVar4 + 0x54);
    kfree_skb(iVar4);
    iVar4 = skb_dequeue(&param_1[6].data);
  }
  if (ppcStack_24 != (char **)0x0) {
    path_put(&iStack_28);
  }
  p_Var8 = param_1 + 5;
  HintPreloadData(p_Var8);
  do {
    ExclusiveAccess(p_Var8);
    iVar4 = p_Var8->num + -1;
    bVar2 = (bool)hasExclusiveAccess(p_Var8);
  } while (!bVar2);
  p_Var8->num = iVar4;
  if (iVar4 == 0) {
    sk_free(param_1);
  }
  if (_DAT_c084eacc == 0) {
    return;
  }
  unix_gc();
  return;
}
