// 功能：功能未能确认；可见对 X509at_add1_attr 的调用。
// 名称：X509_REQ_add1_attr
// 地址：0x21451c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REQ_add1_attr(X509_REQ *req,X509_ATTRIBUTE *attr)

{
  stack_st_X509_ATTRIBUTE *psVar1;

  psVar1 = X509at_add1_attr(&req->req_info->attributes,attr);
  return (uint)(psVar1 != (stack_st_X509_ATTRIBUTE *)0x0);
}
