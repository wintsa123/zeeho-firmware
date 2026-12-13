// 功能：功能未能确认；可见对 ASN1_OBJECT_free、CRYPTO_free 的调用。
// 名称：FUN_001bfdb8
// 地址：0x1bfdb8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001bfdb8(void *param_1)

{
  ASN1_OBJECT *a;
  int iVar1;

  a = *(ASN1_OBJECT **)((int)param_1 + 4);
  iVar1 = a->nid + -1;
  a->nid = iVar1;
  if (iVar1 == 0) {
    ASN1_OBJECT_free(a);
  }
  CRYPTO_free(param_1);
  return;
}
