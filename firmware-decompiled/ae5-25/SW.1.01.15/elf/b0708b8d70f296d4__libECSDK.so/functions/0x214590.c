// 功能：功能未能确认；可见对 X509_NAME_set 的调用。
// 名称：X509_REQ_set_subject_name
// 地址：0x214590
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REQ_set_subject_name(X509_REQ *req,X509_NAME *name)

{
  int iVar1;

  if ((req == (X509_REQ *)0x0) || (req->req_info == (X509_REQ_INFO *)0x0)) {
    return 0;
  }
  iVar1 = X509_NAME_set(&req->req_info->subject,name);
  return iVar1;
}
