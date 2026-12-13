// 功能：功能未能确认。
// 名称：ASN1_put_eoc
// 地址：0x1e1190
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_put_eoc(uchar **pp)

{
  uchar *puVar1;

  puVar1 = *pp;
  *puVar1 = '\0';
  puVar1[1] = '\0';
  *pp = puVar1 + 2;
  return 2;
}
