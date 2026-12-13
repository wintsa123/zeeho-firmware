// 功能：功能未能确认。
// 名称：BIO_dgram_non_fatal_error
// 地址：0x7f87c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_dgram_non_fatal_error(int error)

{
  if (error != 0x47) {
    if (0x47 < error) {
      return (uint)(error - 0x72U < 2);
    }
    if (error != 4) {
      return (uint)(error == 0xb);
    }
  }
  return 1;
}
