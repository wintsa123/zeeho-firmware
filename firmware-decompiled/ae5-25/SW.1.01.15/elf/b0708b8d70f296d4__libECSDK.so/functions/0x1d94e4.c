// 功能：功能未能确认；通过 crl->meth + 0xc 处的函数指针间接调用。
// 名称：X509_CRL_get0_by_serial
// 地址：0x1d94e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_get0_by_serial(X509_CRL *crl,X509_REVOKED **ret,ASN1_INTEGER *serial)

{
  int iVar1;

  if (*(code **)(crl->meth + 0xc) == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x001d94f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(crl->meth + 0xc))();
  return iVar1;
}
