// 功能：功能未能确认；可见函数指针操作。
// 名称：X509_REQ_dup
// 地址：0x1d7d70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_REQ * X509_REQ_dup(X509_REQ *req)

{
  X509_REQ *pXVar1;

  pXVar1 = (X509_REQ *)(*(code *)&LAB_000e0af0)(X509_REQ_it,req);
  return pXVar1;
}
