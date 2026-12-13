// 功能：功能未能确认；检查条件 *param_2 != 0。
// 名称：EVP_PKEY_meth_get_check
// 地址：0x11111c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_get_check(int param_1,int *param_2)

{
  if (*param_2 != 0) {
    *param_2 = *(int *)(param_1 + 0x74);
  }
  return;
}
