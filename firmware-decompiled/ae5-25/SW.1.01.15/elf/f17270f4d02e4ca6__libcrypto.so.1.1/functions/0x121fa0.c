// 功能：功能未能确认；可见对 OPENSSL_sk_find、OPENSSL_sk_value 的调用。
// 名称：OBJ_find_sigid_algs
// 地址：0x121fa0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OBJ_find_sigid_algs(int signid,int *pdig_nid,int *ppkey_nid)

{
  undefined4 uVar1;
  void *pvVar2;
  int local_24 [4];

  local_24[0] = signid;
  if (DAT_001de1a8 != 0) {
    uVar1 = OPENSSL_sk_find(DAT_001de1a8,local_24);
    pvVar2 = (void *)OPENSSL_sk_value(DAT_001de1a8,uVar1);
    if (pvVar2 != (void *)0x0) goto LAB_00121fc6;
  }
  pvVar2 = OBJ_bsearch_(local_24,&DAT_001a65f4,0x30,0xc,(cmp *)&LAB_00121f44_1);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
LAB_00121fc6:
  if (pdig_nid != (int *)0x0) {
    *pdig_nid = *(int *)((int)pvVar2 + 4);
  }
  if (ppkey_nid == (int *)0x0) {
    return 1;
  }
  *ppkey_nid = *(int *)((int)pvVar2 + 8);
  return 1;
}
