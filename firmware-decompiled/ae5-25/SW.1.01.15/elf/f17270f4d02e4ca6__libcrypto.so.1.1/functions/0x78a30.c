// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：BIO_ADDRINFO_address
// 地址：0x78a30
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BIO_ADDRINFO_address(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x14);
  }
  return uVar1;
}
