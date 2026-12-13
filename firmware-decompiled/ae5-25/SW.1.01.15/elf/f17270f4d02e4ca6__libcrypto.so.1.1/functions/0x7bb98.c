// 功能：功能未能确认；可见对 close 的调用。
// 名称：BIO_closesocket
// 地址：0x7bb98
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint BIO_closesocket(int param_1)

{
  uint uVar1;

  uVar1 = close(param_1);
  return ~uVar1 >> 0x1f;
}
