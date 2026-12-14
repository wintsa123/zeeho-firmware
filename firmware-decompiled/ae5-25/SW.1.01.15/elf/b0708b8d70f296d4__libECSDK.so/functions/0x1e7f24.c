// 功能：实现 i2d_X509_REQ_fp：处理相关业务逻辑；操作全局量 LAB_000e4fc0，返回处理结果。
// 名称：i2d_X509_REQ_fp
// 地址：0x1e7f24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_X509_REQ_fp(FILE *fp,X509_REQ *req)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e4fc0)(X509_REQ_it,fp,req);
  return iVar1;
}
