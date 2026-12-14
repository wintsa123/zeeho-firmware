// 功能：实现 BIO_ADDRINFO_protocol：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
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
