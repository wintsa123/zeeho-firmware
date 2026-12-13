// 功能：功能未能确认；检查条件 *param_1 == 3。
// 名称：OSSL_STORE_INFO_get0_PKEY
// 地址：0x1503e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OSSL_STORE_INFO_get0_PKEY(int *param_1)

{
  int iVar1;

  if (*param_1 == 3) {
    iVar1 = param_1[1];
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
