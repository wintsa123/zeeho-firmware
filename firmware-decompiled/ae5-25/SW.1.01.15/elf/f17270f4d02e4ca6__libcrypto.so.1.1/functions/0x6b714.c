// 功能：功能未能确认；函数体调用了 FUN_000743ec。
// 名称：ASN1_TYPE_set
// 地址：0x6b714
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASN1_TYPE_set(ASN1_TYPE *a,int type,void *value)

{
  ASN1_BOOLEAN AVar1;
  ASN1_TYPE *local_14;

  if ((a->value).ptr != (char *)0x0) {
    local_14 = a;
    FUN_000743ec(&local_14,0);
    a = local_14;
  }
  a->type = type;
  if (type == 1) {
    if (value == (void *)0x0) {
      AVar1 = 0;
    }
    else {
      AVar1 = 0xff;
    }
    (a->value).boolean = AVar1;
  }
  else {
    (a->value).ptr = value;
  }
  return;
}
