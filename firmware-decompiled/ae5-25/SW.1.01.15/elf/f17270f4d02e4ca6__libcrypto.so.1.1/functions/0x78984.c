// 功能：功能未能确认；可见对 BIO_sock_init 的调用。
// 名称：BIO_ADDR_hostname_string
// 地址：0x78984
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BIO_ADDR_hostname_string(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_14;

  local_14 = 0;
  iVar1 = BIO_sock_init();
  if ((iVar1 == 1) && (iVar1 = FUN_000787bc(param_1,param_2,&local_14,0), iVar1 != 0)) {
    return local_14;
  }
  return 0;
}
