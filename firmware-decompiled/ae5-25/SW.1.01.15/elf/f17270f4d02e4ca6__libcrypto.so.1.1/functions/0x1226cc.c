// 功能：实现 OCSP_request_set1_name：设置、写入或发送数据；调用 GENERAL_NAME_new、X509_NAME_set、GENERAL_NAME_free，根据条件分支处理，返回处理结果。
// 名称：OCSP_request_set1_name
// 地址：0x1226cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_request_set1_name(OCSP_REQUEST *req,X509_NAME *nm)

{
  OCSP_SIGNATURE *a;
  int iVar1;
  OCSP_SIGNATURE *a_00;

  a = (OCSP_SIGNATURE *)GENERAL_NAME_new();
  if (a == (OCSP_SIGNATURE *)0x0) {
    return 0;
  }
  iVar1 = X509_NAME_set((X509_NAME **)&a->signature,nm);
  if (iVar1 == 0) {
    GENERAL_NAME_free((GENERAL_NAME *)a);
    return 0;
  }
  a_00 = req->optionalSignature;
  a->signatureAlgorithm = (X509_ALGOR *)0x4;
  GENERAL_NAME_free((GENERAL_NAME *)a_00);
  req->optionalSignature = a;
  return 1;
}
