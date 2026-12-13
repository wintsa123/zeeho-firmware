// 功能：功能未能确认；可见函数指针操作。
// 名称：X509_REQ_delete_attr
// 地址：0x214514
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_ATTRIBUTE * X509_REQ_delete_attr(X509_REQ *req,int loc)

{
  X509_ATTRIBUTE *pXVar1;

  pXVar1 = (X509_ATTRIBUTE *)(*(code *)&LAB_000e1004)(req->req_info->attributes);
  return pXVar1;
}
