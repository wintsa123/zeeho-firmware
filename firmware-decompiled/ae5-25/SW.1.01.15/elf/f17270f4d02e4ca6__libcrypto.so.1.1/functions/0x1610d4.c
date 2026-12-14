// 功能：实现 X509_REQ_set_subject_name：设置、写入或发送数据；调用 X509_NAME_set，根据条件分支处理，返回处理结果。
// 名称：X509_REQ_set_subject_name
// 地址：0x1610d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_REQ_set_subject_name(X509_REQ *req,X509_NAME *name)

{
  int iVar1;

  if (req == (X509_REQ *)0x0) {
    return 0;
  }
  req->signature = (ASN1_BIT_STRING *)0x1;
  iVar1 = X509_NAME_set((X509_NAME **)(req + 1),name);
  return iVar1;
}
