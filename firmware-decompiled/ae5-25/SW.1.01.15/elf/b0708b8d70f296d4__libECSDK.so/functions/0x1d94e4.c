// 功能：实现 X509_CRL_get0_by_serial：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x001d94f4，返回处理结果。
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
