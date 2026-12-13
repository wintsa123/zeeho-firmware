// 功能：功能未能确认；通过 a->meth + 0x10 处的函数指针间接调用。
// 名称：X509_CRL_verify
// 地址：0x1d94d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_verify(X509_CRL *a,EVP_PKEY *r)

{
  int iVar1;

  if (*(code **)(a->meth + 0x10) == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x001d94de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(a->meth + 0x10))();
  return iVar1;
}
