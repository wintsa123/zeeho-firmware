// 功能：功能未能确认；可见对 sk_pop_free 的调用。
// 名称：X509_trust_clear
// 地址：0x1d8e50
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_trust_clear(X509 *x)

{
  _STACK *st;

  if ((*(undefined4 **)(x->sha1_hash + 0xc) == (undefined4 *)0x0) ||
     (st = (_STACK *)**(undefined4 **)(x->sha1_hash + 0xc), st == (_STACK *)0x0)) {
    return;
  }
  sk_pop_free(st,ASN1_OBJECT_free);
  **(undefined4 **)(x->sha1_hash + 0xc) = 0;
  return;
}
