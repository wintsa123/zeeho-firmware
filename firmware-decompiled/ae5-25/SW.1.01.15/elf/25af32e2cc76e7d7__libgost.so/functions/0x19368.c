// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_get0，根据条件分支处理，返回处理结果。
// 名称：FUN_00019368
// 地址：0x19368
// 组件：libgost.so
// 反编译器：Ghidra 12.2

int FUN_00019368(EVP_PKEY *param_1)

{
  void *pvVar1;
  int iVar2;

  pvVar1 = EVP_PKEY_get0(param_1);
  if (pvVar1 == (void *)0x0) {
    return 1;
  }
  iVar2 = 1 - *(uint *)((int)pvVar1 + 0x10);
  if (1 < *(uint *)((int)pvVar1 + 0x10)) {
    iVar2 = 0;
  }
  return iVar2;
}
