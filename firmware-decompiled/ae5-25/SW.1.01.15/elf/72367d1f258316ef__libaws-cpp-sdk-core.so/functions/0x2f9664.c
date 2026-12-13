// 功能：通过过程链接表转发对 X509_STORE_load_locations 的调用。
// 名称：X509_STORE_load_locations
// 地址：0x2f9664
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_STORE_load_locations(X509_STORE *ctx,char *file,char *dir)

{
  int iVar1;

  iVar1 = X509_STORE_load_locations(ctx,file,dir);
  return iVar1;
}
