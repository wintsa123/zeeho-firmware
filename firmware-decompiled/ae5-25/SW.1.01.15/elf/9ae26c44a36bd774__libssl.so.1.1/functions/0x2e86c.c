// 功能：功能未能确认。
// 名称：SSL_get0_CA_list
// 地址：0x2e86c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_get0_CA_list(int param_1)

{
  if (*(int *)(param_1 + 0x4e0) == 0) {
    return *(int *)(*(int *)(param_1 + 0x4d0) + 0xa4);
  }
  return *(int *)(param_1 + 0x4e0);
}
