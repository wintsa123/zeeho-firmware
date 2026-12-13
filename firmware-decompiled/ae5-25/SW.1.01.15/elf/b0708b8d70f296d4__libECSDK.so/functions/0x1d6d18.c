// 功能：功能未能确认。
// 名称：ASN1_BIT_STRING_get_bit
// 地址：0x1d6d18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_BIT_STRING_get_bit(ASN1_BIT_STRING *a,int n)

{
  uint uVar1;

  if (a != (ASN1_BIT_STRING *)0x0) {
    uVar1 = n + 7U & n >> 0x20;
    if ((uint)n < 0xfffffff9) {
      uVar1 = n;
    }
    if (((int)uVar1 >> 3 < a->length) && (a->data != (uchar *)0x0)) {
      return (uint)((1 << (~n & 7U) & (uint)a->data[(int)uVar1 >> 3]) != 0);
    }
  }
  return 0;
}
