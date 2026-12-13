// 功能：功能未能确认；可见对 flush_work、xfrm_state_flush 的调用。
// 名称：xfrm_state_fini
// 地址：0xc0690344
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_state_fini(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  flush_work(param_1 + 0x6e4);
  xfrm_state_flush(param_1,0);
  flush_work(&DAT_c08321e0);
  if (param_1 + 0x6c8 != *(int *)(param_1 + 0x6c8)) {
    warn_slowpath_null("net/xfrm/xfrm_state.c",0x87e);
  }
  iVar3 = (*(int *)(param_1 + 0x6dc) + 1) * 4;
  if (**(int **)(param_1 + 0x6d8) == 0) {
    xfrm_hash_free(*(int **)(param_1 + 0x6d8),iVar3);
    piVar1 = *(int **)(param_1 + 0x6d4);
    iVar2 = *piVar1;
  }
  else {
    warn_slowpath_null("net/xfrm/xfrm_state.c",0x881);
    xfrm_hash_free(*(undefined4 *)(param_1 + 0x6d8),iVar3);
    piVar1 = *(int **)(param_1 + 0x6d4);
    iVar2 = *piVar1;
  }
  if (iVar2 == 0) {
    xfrm_hash_free(piVar1,iVar3);
    piVar1 = *(int **)(param_1 + 0x6d0);
    iVar2 = *piVar1;
  }
  else {
    warn_slowpath_null("net/xfrm/xfrm_state.c",0x883);
    xfrm_hash_free(*(undefined4 *)(param_1 + 0x6d4),iVar3);
    piVar1 = *(int **)(param_1 + 0x6d0);
    iVar2 = *piVar1;
  }
  if (iVar2 == 0) {
    xfrm_hash_free(piVar1,iVar3);
    return;
  }
  warn_slowpath_null("net/xfrm/xfrm_state.c",0x885);
  xfrm_hash_free(*(undefined4 *)(param_1 + 0x6d0),iVar3);
  return;
}
