// 功能：半连接请求错误处理：按限速与 SYN 重传状态决定通知监听方或放弃请求；必要时从 request 队列摘除并释放 reqsk 及其内存。
// 名称：tcp_req_err
// 地址：0xc066b9c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_req_err(int param_1,int param_2,int param_3)

{
  bool bVar1;
  _STACK *p_Var2;
  int iVar3;
  int *piVar4;
  _STACK *p_Var5;

  if (*(int *)(param_1 + 0xd4) == param_2) {
    if (param_3 != 0) {
      inet_csk_reqsk_queue_drop(*(undefined4 *)(param_1 + 0x50),param_1);
      piVar4 = (int *)(*(int *)(param_1 + 0x50) + 0xa8);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      iRam00000054 = iRam00000054 + 1;
    }
  }
  else {
    iRam00000020 = iRam00000020 + 1;
  }
  piVar4 = (int *)(param_1 + 100);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar3 + -1;
  if (iVar3 + -1 != 0) {
    return;
  }
  if ((*(int *)(param_1 + 100) != 0) && (DAT_c083482c == '\0')) {
    DAT_c083482c = '\x01';
    warn_slowpath_null("include/net/request_sock.h",0x6f);
  }
  (**(code **)(*(int *)(param_1 + 0x94) + 0x1c))(param_1);
  p_Var2 = *(_STACK **)(param_1 + 0x50);
  if (p_Var2 != (_STACK *)0x0) {
    p_Var5 = p_Var2 + 5;
    HintPreloadData(p_Var5);
    do {
      ExclusiveAccess(p_Var5);
      iVar3 = p_Var5->num + -1;
      bVar1 = (bool)hasExclusiveAccess(p_Var5);
    } while (!bVar1);
    p_Var5->num = iVar3;
    if (iVar3 == 0) {
      sk_free(p_Var2);
    }
  }
  kfree(*(undefined4 *)(param_1 + 0x9c));
  kmem_cache_free(*(undefined4 *)(*(int *)(param_1 + 0x94) + 8),param_1);
  return;
}
