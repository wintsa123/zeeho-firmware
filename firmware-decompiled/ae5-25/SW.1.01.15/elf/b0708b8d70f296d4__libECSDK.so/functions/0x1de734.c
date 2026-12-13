// 功能：功能未能确认；可见对 CRYPTO_add_lock 的调用。
// 名称：asn1_do_lock
// 地址：0x1de734
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int asn1_do_lock(ASN1_VALUE **pval,int op,ASN1_ITEM *it)

{
  void *pvVar1;
  uint uVar2;

  if (((it->itype != '\x01' && it->itype != '\x06') || (pvVar1 = it->funcs, pvVar1 == (void *)0x0))
     || (uVar2 = *(uint *)((int)pvVar1 + 4) & 1, uVar2 == 0)) {
    return 0;
  }
  if (op == 0) {
    *(undefined4 *)(*pval + *(int *)((int)pvVar1 + 8)) = 1;
  }
  else {
    uVar2 = CRYPTO_add_lock((int *)(*pval + *(int *)((int)pvVar1 + 8)),op,
                            *(int *)((int)pvVar1 + 0xc),"tasn_utl.c",0x76);
  }
  return uVar2;
}
