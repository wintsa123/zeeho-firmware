// 功能：功能未能确认。
// 名称：SSL_in_before
// 地址：0x42018
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_in_before(int param_1)

{
  if (*(int *)(param_1 + 0x40) == 0) {
    return *(int *)(param_1 + 0x2c) == 0;
  }
  return false;
}
