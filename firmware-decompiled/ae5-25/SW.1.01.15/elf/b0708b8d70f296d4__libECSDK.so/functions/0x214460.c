// 功能：功能未能确认；可见函数指针操作。
// 名称：X509_REQ_add_extensions
// 地址：0x214460
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REQ_add_extensions(X509_REQ *req,stack_st_X509_EXTENSION *exts)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000df3e8)(req,exts,0xac);
  return iVar1;
}
