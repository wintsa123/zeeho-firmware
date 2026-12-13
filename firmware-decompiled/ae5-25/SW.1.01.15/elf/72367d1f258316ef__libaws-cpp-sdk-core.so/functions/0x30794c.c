// 功能：通过过程链接表转发对 EVP_PKEY_CTX_ctrl 的调用。
// 名称：EVP_PKEY_CTX_ctrl
// 地址：0x30794c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_CTX_ctrl(EVP_PKEY_CTX *ctx,int keytype,int optype,int cmd,int p1,void *p2)

{
  int iVar1;

  iVar1 = EVP_PKEY_CTX_ctrl(ctx,keytype,optype,cmd,p1,p2);
  return iVar1;
}
