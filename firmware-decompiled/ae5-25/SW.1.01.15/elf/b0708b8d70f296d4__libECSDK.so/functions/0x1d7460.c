// 功能：功能未能确认。
// 名称：ASN1_TYPE_get
// 地址：0x1d7460
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_TYPE_get(ASN1_TYPE *a)

{
  int iVar1;

  iVar1 = a->type;
  if ((a->value).ptr != (char *)0x0) {
    return iVar1;
  }
  if (iVar1 != 5) {
    iVar1 = 0;
  }
  return iVar1;
}
