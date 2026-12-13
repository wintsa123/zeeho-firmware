// 功能：功能未能确认；可见对 X509_TRUST_get_by_id、X509_TRUST_get0 的调用。
// 名称：X509_TRUST_add
// 地址：0x1e89e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_TRUST_add(int id,int flags,ck *ck,char *name,int arg1,void *arg2)

{
  int iVar1;
  X509_TRUST *pXVar2;
  char *pcVar3;
  int *data;
  _STACK *st;
  uint uVar4;

  uVar4 = flags & 0xfffffffeU | 2;
  iVar1 = X509_TRUST_get_by_id(id);
  if (iVar1 != -1) {
    pXVar2 = X509_TRUST_get0(iVar1);
    if (pXVar2->flags << 0x1e < 0) {
      CRYPTO_free(pXVar2->name);
      pcVar3 = BUF_strdup(name);
      pXVar2->name = pcVar3;
    }
    else {
      pcVar3 = BUF_strdup(name);
      pXVar2->name = pcVar3;
    }
    if (pcVar3 != (char *)0x0) {
      pXVar2->trust = id;
      pXVar2->arg1 = arg1;
      pXVar2->check_trust = (_func_1956 *)ck;
      pXVar2->flags = pXVar2->flags & 1U | uVar4;
      pXVar2->arg2 = arg2;
      return 1;
    }
LAB_001e8a4a:
    ERR_put_error(0xb,0x85,0x41,"x509_trs.c",0xce);
    return 0;
  }
  data = CRYPTO_malloc(0x18,"x509_trs.c",0xc1);
  iVar1 = 0xc2;
  if (data != (int *)0x0) {
    data[1] = 1;
    pcVar3 = BUF_strdup(name);
    data[3] = (int)pcVar3;
    if (pcVar3 == (char *)0x0) goto LAB_001e8a4a;
    *data = id;
    st = DAT_00372c20;
    data[4] = arg1;
    data[2] = (int)ck;
    data[1] = data[1] & 1U | uVar4;
    data[5] = (int)arg2;
    if ((st == (_STACK *)0x0) &&
       (st = sk_new((cmp *)&LAB_001e86c0_1), DAT_00372c20 = st, st == (_STACK *)0x0)) {
      ERR_put_error(0xb,0x85,0x41,"x509_trs.c",0xde);
      return 0;
    }
    iVar1 = sk_push(st,data);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = 0xe2;
  }
  ERR_put_error(0xb,0x85,0x41,"x509_trs.c",iVar1);
  return 0;
}
