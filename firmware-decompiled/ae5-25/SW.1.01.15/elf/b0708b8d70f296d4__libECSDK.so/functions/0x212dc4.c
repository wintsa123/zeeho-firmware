// 功能：功能未能确认；可见对 strtoul、ASN1_BIT_STRING_set_bit 的调用。
// 名称：FUN_00212dc4
// 地址：0x212dc4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00212dc4(char *param_1,int param_2,ASN1_BIT_STRING *param_3)

{
  ulong n;
  int iVar1;
  char *local_14;

  if (param_1 != (char *)0x0) {
    n = strtoul(param_1,&local_14,10);
    if (((local_14 == (char *)0x0) || (*local_14 == '\0')) || (local_14 == param_1 + param_2)) {
      if (-1 < (int)n) {
        iVar1 = ASN1_BIT_STRING_set_bit(param_3,n,1);
        if (iVar1 == 0) {
          ERR_put_error(0xd,0xb4,0x41,"asn1_gen.c",0x33b);
          return 0;
        }
        return 1;
      }
      ERR_put_error(0xd,0xb4,0xbb,"asn1_gen.c",0x337);
    }
  }
  return 0;
}
