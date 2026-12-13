// 功能：功能未能确认；可见对 BIO_printf、ASN1_BIT_STRING_get_bit 的调用。
// 名称：FUN_0016b2ec
// 地址：0x16b2ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0016b2ec(BIO *param_1,char *param_2,ASN1_BIT_STRING *param_3,int param_4)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;

  bVar2 = true;
  puVar4 = &DAT_001d5a28;
  BIO_printf(param_1,"%*s%s:\n%*s",param_4,"",param_2,param_4 + 2,"");
  do {
    iVar3 = ASN1_BIT_STRING_get_bit(param_3,puVar4[-3]);
    if (iVar3 != 0) {
      if (!bVar2) {
        BIO_puts(param_1,", ");
      }
      BIO_puts(param_1,(char *)puVar4[-2]);
      bVar2 = false;
    }
    piVar1 = puVar4 + 1;
    puVar4 = puVar4 + 3;
  } while (*piVar1 != 0);
  if (bVar2) {
    BIO_puts(param_1,"<EMPTY>\n");
    return 1;
  }
  BIO_puts(param_1,"\n");
  return 1;
}
