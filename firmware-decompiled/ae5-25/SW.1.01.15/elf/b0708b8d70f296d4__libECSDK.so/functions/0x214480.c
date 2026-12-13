// 功能：调用 X509at_get_attr 并返回其结果。
// 名称：X509_REQ_get_attr
// 地址：0x214480
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_ATTRIBUTE * X509_REQ_get_attr(X509_REQ *req,int loc)

{
  X509_ATTRIBUTE *pXVar1;

  pXVar1 = X509at_get_attr(req->req_info->attributes,loc);
  return pXVar1;
}
