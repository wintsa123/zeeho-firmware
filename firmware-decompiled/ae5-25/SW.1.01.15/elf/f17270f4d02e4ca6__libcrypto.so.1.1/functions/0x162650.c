// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：X509_CRL_get0_by_serial
// 地址：0x162650
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_CRL_get0_by_serial(X509_CRL *crl,X509_REVOKED **ret,ASN1_INTEGER *serial)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(crl[1].sha1_hash + 4) + 0xc);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00162660. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*UNRECOVERED_JUMPTABLE)();
  return iVar1;
}
