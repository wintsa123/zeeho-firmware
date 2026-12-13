// 功能：功能未能确认。
// 名称：SSL_is_init_finished
// 地址：0x42000
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_is_init_finished(int param_1)

{
  if (*(int *)(param_1 + 0x48) == 0) {
    return *(int *)(param_1 + 0x40) == 1;
  }
  return false;
}
