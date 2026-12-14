// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_STORE_new、X509_STORE_load_locations，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000322b4
// 地址：0x322b4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000322b4(int param_1,char *param_2)

{
  X509_STORE *ctx;
  int iVar1;

  if (*(int *)(param_1 + 0xc) == 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      return true;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x404);
    ctx = *(X509_STORE **)(iVar1 + 0xf0);
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0xbc);
    ctx = *(X509_STORE **)(iVar1 + 0xf0);
  }
  if (ctx == (X509_STORE *)0x0) {
    ctx = X509_STORE_new();
    *(X509_STORE **)(iVar1 + 0xf0) = ctx;
    if (ctx == (X509_STORE *)0x0) {
      return false;
    }
  }
  iVar1 = X509_STORE_load_locations(ctx,(char *)0x0,param_2);
  return 0 < iVar1;
}
