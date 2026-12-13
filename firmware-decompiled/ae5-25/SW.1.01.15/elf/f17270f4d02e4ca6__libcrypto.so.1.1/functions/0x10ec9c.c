// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：EVP_PKEY_print_private
// 地址：0x10ec9c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_print_private(BIO *out,EVP_PKEY *pkey,int indent,ASN1_PCTX *pctx)

{
  int iVar1;
  char *param3;
  code *UNRECOVERED_JUMPTABLE;

  if ((pkey->ameth == (EVP_PKEY_ASN1_METHOD *)0x0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(pkey->ameth + 0x2c), UNRECOVERED_JUMPTABLE == (code *)0x0))
  {
    BIO_indent(out,indent,0x80);
    param3 = OBJ_nid2ln(pkey->type);
    BIO_printf(out,"%s algorithm \"%s\" unsupported\n","Private Key",param3);
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0010ecb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*UNRECOVERED_JUMPTABLE)();
  return iVar1;
}
