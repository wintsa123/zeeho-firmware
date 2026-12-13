// 功能：功能未能确认；可见对 sk_push、lh_insert 的调用。
// 名称：_CONF_add_string
// 地址：0x215e3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int _CONF_add_string(CONF *conf,CONF_VALUE *section,CONF_VALUE *value)

{
  int iVar1;
  void *p;
  int iVar2;
  _STACK *st;

  st = (_STACK *)section->value;
  value->section = section->section;
  iVar1 = sk_push(st,value);
  iVar2 = 0;
  if (iVar1 != 0) {
    p = lh_insert((_LHASH *)conf->data,value);
    iVar2 = 1;
    if (p != (void *)0x0) {
      sk_delete_ptr(st,p);
      CRYPTO_free(*(void **)((int)p + 4));
      CRYPTO_free(*(void **)((int)p + 8));
      CRYPTO_free(p);
      return 1;
    }
  }
  return iVar2;
}
