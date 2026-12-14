// 功能：实现 X509_REQ_add1_attr：设置、写入或发送数据；调用 X509at_add1_attr，返回处理结果。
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
