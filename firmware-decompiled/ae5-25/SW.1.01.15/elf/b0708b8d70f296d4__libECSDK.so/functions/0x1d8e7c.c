// 功能：功能未能确认；可见对 sk_pop_free 的调用。
// 名称：X509_reject_clear
// 地址：0x1d8e7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_reject_clear(X509 *x)

{
  _STACK *st;

  if ((*(int *)(x->sha1_hash + 0xc) == 0) ||
     (st = *(_STACK **)(*(int *)(x->sha1_hash + 0xc) + 4), st == (_STACK *)0x0)) {
    return;
  }
  sk_pop_free(st,ASN1_OBJECT_free);
  *(undefined4 *)(*(int *)(x->sha1_hash + 0xc) + 4) = 0;
  return;
}
