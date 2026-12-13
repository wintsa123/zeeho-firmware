// 功能：功能未能确认；可见对 flush_work、xfrm_policy_flush 的调用。
// 名称：xfrm_policy_fini
// 地址：0xc068b158
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_policy_fini(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  flush_work(param_1 + 0x74c);
  xfrm_policy_flush(param_1,0);
  if (param_1 + 0x6f4 != *(int *)(param_1 + 0x6f4)) {
    warn_slowpath_null("net/xfrm/xfrm_policy.c",0xbc1);
  }
  piVar4 = (int *)(param_1 + 0x704);
  iVar3 = param_1;
  do {
    iVar2 = *piVar4;
    piVar4 = piVar4 + 1;
    if (iVar2 != 0) {
      warn_slowpath_null("net/xfrm/xfrm_policy.c",0xbc6);
    }
    piVar1 = *(int **)(iVar3 + 0x710);
    iVar2 = *(int *)(iVar3 + 0x714);
    if (*piVar1 != 0) {
      warn_slowpath_null("net/xfrm/xfrm_policy.c",0xbca);
      piVar1 = *(int **)(iVar3 + 0x710);
    }
    iVar3 = iVar3 + 0xc;
    xfrm_hash_free(piVar1,(iVar2 + 1) * 4);
  } while (param_1 + 0x24 != iVar3);
  iVar3 = (*(int *)(param_1 + 0x700) + 1) * 4;
  if (**(int **)(param_1 + 0x6fc) == 0) {
    xfrm_hash_free(*(int **)(param_1 + 0x6fc),iVar3);
    return;
  }
  warn_slowpath_null("net/xfrm/xfrm_policy.c",0xbcf);
  xfrm_hash_free(*(undefined4 *)(param_1 + 0x6fc),iVar3);
  return;
}
