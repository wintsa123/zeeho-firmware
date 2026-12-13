// 功能：功能未能确认；可见对 warn_slowpath_null、HintPreloadData 的调用。
// 名称：inet_csk_reqsk_queue_drop_and_put.part.0
// 地址：0xc065b68c
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_csk_reqsk_queue_drop_and_put_part_0(int param_1)

{
  bool bVar1;
  _STACK *p_Var2;
  int iVar3;
  _STACK *p_Var4;

  if ((*(int *)(param_1 + 100) != 0) && (DAT_c0834821 == '\0')) {
    DAT_c0834821 = '\x01';
    warn_slowpath_null("include/net/request_sock.h",0x6f);
  }
  (**(code **)(*(int *)(param_1 + 0x94) + 0x1c))(param_1);
  p_Var2 = *(_STACK **)(param_1 + 0x50);
  if (p_Var2 != (_STACK *)0x0) {
    p_Var4 = p_Var2 + 5;
    HintPreloadData(p_Var4);
    do {
      ExclusiveAccess(p_Var4);
      iVar3 = p_Var4->num + -1;
      bVar1 = (bool)hasExclusiveAccess(p_Var4);
    } while (!bVar1);
    p_Var4->num = iVar3;
    if (iVar3 == 0) {
      sk_free(p_Var2);
    }
  }
  kfree(*(undefined4 *)(param_1 + 0x9c));
  kmem_cache_free(*(undefined4 *)(*(int *)(param_1 + 0x94) + 8),param_1);
  return;
}
