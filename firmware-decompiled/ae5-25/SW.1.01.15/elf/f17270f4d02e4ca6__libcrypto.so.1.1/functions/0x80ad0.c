// 功能：功能未能确认。
// 名称：BIO_sock_non_fatal_error
// 地址：0x80ad0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_sock_non_fatal_error(int error)

{
  if (error != 0x47) {
    if (error < 0x48) {
      if (error != 4) {
        return (uint)(error == 0xb);
      }
    }
    else if (error != 0x6b) {
      return (uint)(error - 0x72U < 2);
    }
  }
  return 1;
}
