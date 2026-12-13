// 功能：功能未能确认；可见对 sk_find、sk_value 的调用。
// 名称：OBJ_find_sigid_algs
// 地址：0x1f3f80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OBJ_find_sigid_algs(int signid,int *pdig_nid,int *ppkey_nid)

{
  int iVar1;
  void *pvVar2;
  int local_24 [4];

  local_24[0] = signid;
  if ((((sig_app == (_STACK *)0x0) || (iVar1 = sk_find(sig_app,local_24), iVar1 < 0)) ||
      (pvVar2 = sk_value(sig_app,iVar1), pvVar2 == (void *)0x0)) &&
     (pvVar2 = OBJ_bsearch_(local_24,&DAT_002e187c,0x28,0xc,(cmp *)&LAB_001f3f30_1),
     pvVar2 == (void *)0x0)) {
    return 0;
  }
  if (pdig_nid != (int *)0x0) {
    *pdig_nid = *(int *)((int)pvVar2 + 4);
  }
  if (ppkey_nid == (int *)0x0) {
    return 1;
  }
  *ppkey_nid = *(int *)((int)pvVar2 + 8);
  return 1;
}
