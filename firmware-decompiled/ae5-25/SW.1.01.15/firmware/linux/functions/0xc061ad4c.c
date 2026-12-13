// 功能：功能未能确认；可见对 __local_bh_enable_ip、HintPreloadData 的调用。
// 名称：reqsk_fastopen_remove
// 地址：0xc061ad4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void reqsk_fastopen_remove(int param_1,int param_2,int param_3)

{
  bool bVar1;
  _STACK *p_Var2;
  int iVar3;
  int *piVar4;
  _STACK *p_Var5;
  int iVar6;
  undefined1 auStack_90 [128];

  iVar3 = *(int *)(param_2 + 0x50);
  iVar6 = *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4);
  *(undefined4 *)(param_1 + 0x588) = 0;
  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) = iVar6 + 0x200;
  *(int *)(iVar3 + 0x280) = *(int *)(iVar3 + 0x280) + -1;
  *(undefined1 *)(param_2 + 200) = 0;
  if (*(int *)(param_2 + 0x98) != 0) {
    __local_bh_enable_ip(0xc061ad7e,0x200);
    return;
  }
  if ((param_3 != 0) && (*(char *)(iVar3 + 0x12) == '\n')) {
    *(undefined4 *)(param_2 + 0x84) = 0xffffa240;
    if (*(int *)(iVar3 + 0x278) == 0) {
      *(int *)(iVar3 + 0x278) = param_2;
    }
    else {
      *(int *)(*(int *)(iVar3 + 0x27c) + 0x70) = param_2;
    }
    *(undefined4 *)(param_2 + 0x70) = 0;
    *(int *)(iVar3 + 0x27c) = param_2;
    *(int *)(iVar3 + 0x280) = *(int *)(iVar3 + 0x280) + 1;
    __local_bh_enable_ip(0xc061ad7e,0x200);
    return;
  }
  __local_bh_enable_ip(0xc061add6,0x200);
  piVar4 = (int *)(param_2 + 100);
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
  if ((*(int *)(param_2 + 100) != 0) && (DAT_c083480c == '\0')) {
    DAT_c083480c = '\x01';
    warn_slowpath_null("include/net/request_sock.h",0x6f);
  }
  (**(code **)(*(int *)(param_2 + 0x94) + 0x1c))(param_2);
  p_Var2 = *(_STACK **)(param_2 + 0x50);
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
  kfree(*(undefined4 *)(param_2 + 0x9c));
  kmem_cache_free(*(undefined4 *)(*(int *)(param_2 + 0x94) + 8),param_2);
  return;
}
