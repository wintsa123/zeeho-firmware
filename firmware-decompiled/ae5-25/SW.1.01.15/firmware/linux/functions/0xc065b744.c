// 功能：从请求队列中移除指定请求套接字：删除定时器、摘链并释放其引用，处理已存在于 ehash 的请求。
// 名称：inet_csk_reqsk_queue_drop
// 地址：0xc065b744
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_csk_reqsk_queue_drop(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  _STACK *p_Var3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  _STACK *p_Var7;

  if (*(int *)(param_2 + 0x58) == 0) {
    if (*(int *)(param_2 + 0x80) == 0) {
      return;
    }
    iVar4 = del_timer(param_2 + 0x7c);
joined_r0xc065b866:
    if (iVar4 == 0) {
      return;
    }
    bVar1 = false;
  }
  else {
    piVar5 = *(int **)(param_2 + 0x58);
    if (piVar5 == (int *)0x0) {
      if (*(int *)(param_2 + 0x80) == 0) {
        return;
      }
      iVar4 = del_timer(param_2 + 0x7c);
      goto joined_r0xc065b866;
    }
    iVar4 = *(int *)(param_2 + 0x54);
    *piVar5 = iVar4;
    if (-1 < iVar4 << 0x1f) {
      *(int **)(iVar4 + 4) = piVar5;
    }
    *(undefined4 *)(param_2 + 0x58) = 0;
    if ((*(int *)(param_2 + 0x80) == 0) || (iVar4 = del_timer(param_2 + 0x7c), iVar4 == 0))
    goto LAB_c065b77c;
    bVar1 = true;
  }
  piVar5 = (int *)(param_2 + 100);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar4 = *piVar5;
    bVar2 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar2);
  *piVar5 = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    if ((*(int *)(param_2 + 100) != 0) && (DAT_c0834821 == '\0')) {
      DAT_c0834821 = '\x01';
      warn_slowpath_null("include/net/request_sock.h",0x6f);
    }
    (**(code **)(*(int *)(param_2 + 0x94) + 0x1c))(param_2);
    p_Var3 = *(_STACK **)(param_2 + 0x50);
    if (p_Var3 != (_STACK *)0x0) {
      p_Var7 = p_Var3 + 5;
      HintPreloadData(p_Var7);
      do {
        ExclusiveAccess(p_Var7);
        iVar4 = p_Var7->num + -1;
        bVar2 = (bool)hasExclusiveAccess(p_Var7);
      } while (!bVar2);
      p_Var7->num = iVar4;
      if (iVar4 == 0) {
        sk_free(p_Var3);
      }
    }
    kfree(*(undefined4 *)(param_2 + 0x9c));
    kmem_cache_free(*(undefined4 *)(*(int *)(param_2 + 0x94) + 8),param_2);
  }
  if (!bVar1) {
    return;
  }
LAB_c065b77c:
  piVar5 = (int *)(param_2 + 100);
  if ((*(byte *)(param_2 + 0x77) & 0xfe) == 0) {
    piVar6 = (int *)(param_1 + 0x26c);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + -1;
  }
  piVar6 = (int *)(param_1 + 0x268);
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    bVar1 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar1);
  *piVar6 = *piVar6 + -1;
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar4 = *piVar5;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    inet_csk_reqsk_queue_drop_and_put_part_0(param_2,0,0,param_4);
    return;
  }
  return;
}
