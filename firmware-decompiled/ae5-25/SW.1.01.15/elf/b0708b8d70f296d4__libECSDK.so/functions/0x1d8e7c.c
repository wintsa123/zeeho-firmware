// 功能：实现 X509_reject_clear：清理、释放相关资源或注销对象；调用 sk_pop_free，根据条件分支处理，读写参数对象字段。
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
