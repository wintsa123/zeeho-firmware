// 功能：功能未能确认。
// 名称：ASN1_const_check_infinite_end
// 地址：0x1e0ed4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_const_check_infinite_end(uchar **p,long len)

{
  uchar *puVar1;

  if (len < 1) {
    return 1;
  }
  if ((len == 1) || (puVar1 = *p, *puVar1 != '\0')) {
    return 0;
  }
  if (puVar1[1] == '\0') {
    *p = puVar1 + 2;
    return 1;
  }
  return 0;
}
