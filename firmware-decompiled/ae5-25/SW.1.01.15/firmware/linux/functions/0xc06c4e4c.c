// 功能：功能未能确认；可见对 pfkey_terminate_dump、skb_queue_purge 的调用。
// 名称：pfkey_sock_destruct
// 地址：0xc06c4e4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void pfkey_sock_destruct(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)(DAT_c082e988 + 8);
  pfkey_terminate_dump();
  skb_queue_purge(param_1 + 0x7c);
  if (-1 < *(int *)(param_1 + 0x50) << 0x1f) {
    printk(&DAT_c078bb90,param_1);
    return;
  }
  if (*(int *)(param_1 + 0x88) == 0) {
    iVar2 = *(int *)(param_1 + 200);
  }
  else {
    warn_slowpath_null("net/key/af_key.c",0x6f);
    iVar2 = *(int *)(param_1 + 200);
  }
  if (iVar2 != 0) {
    warn_slowpath_null("net/key/af_key.c",0x70);
  }
  piVar3 = (int *)(iVar4 + 4);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + -1;
  return;
}
