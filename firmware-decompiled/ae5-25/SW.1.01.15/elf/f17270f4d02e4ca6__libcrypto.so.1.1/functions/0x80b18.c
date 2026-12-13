// 功能：功能未能确认；可见对 __errno_location、read 的调用。
// 名称：FUN_00080b18
// 地址：0x80b18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ssize_t FUN_00080b18(BIO *param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  ssize_t i;
  int iVar2;

  i = 0;
  if (param_2 != (void *)0x0) {
    piVar1 = __errno_location();
    *piVar1 = 0;
    i = read((int)param_1->ptr,param_2,param_3);
    BIO_clear_flags(param_1,0xf);
    if ((i < 1) && (iVar2 = BIO_sock_should_retry(i), iVar2 != 0)) {
      BIO_set_flags(param_1,9);
    }
  }
  return i;
}
