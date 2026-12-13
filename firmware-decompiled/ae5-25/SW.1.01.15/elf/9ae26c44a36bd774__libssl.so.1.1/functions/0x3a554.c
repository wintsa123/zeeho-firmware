// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xfc 处的操作。
// 名称：SSL_SESSION_set_cipher
// 地址：0x3a554
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_SESSION_set_cipher(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xfc) = param_2;
  return 1;
}
