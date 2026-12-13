// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：BIO_ADDRINFO_protocol
// 地址：0x789fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_ADDRINFO_protocol(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if ((iVar1 == 0) && (*(int *)(param_1 + 4) != 1)) {
    if (*(int *)(param_1 + 8) != 1) {
      iVar1 = 0;
      if (*(int *)(param_1 + 8) == 2) {
        iVar1 = 0x11;
      }
      return iVar1;
    }
    iVar1 = 6;
  }
  return iVar1;
}
