// 功能：功能未能确认；可见对 EVP_PKEY_get0 的调用。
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
