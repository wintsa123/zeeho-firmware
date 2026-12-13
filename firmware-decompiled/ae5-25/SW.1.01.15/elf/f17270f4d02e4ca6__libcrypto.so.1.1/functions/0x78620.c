// 功能：调用 memset 按字节填充内存。
// 名称：BIO_ADDR_clear
// 地址：0x78620
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BIO_ADDR_clear(undefined2 *param_1)

{
  memset(param_1,0,0x70);
  *param_1 = 0;
  return;
}
