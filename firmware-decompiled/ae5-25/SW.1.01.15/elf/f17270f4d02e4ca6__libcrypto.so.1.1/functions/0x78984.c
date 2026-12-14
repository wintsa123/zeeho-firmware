// 功能：实现 BIO_ADDR_hostname_string：处理相关业务逻辑；调用 BIO_sock_init、FUN_000787bc，根据条件分支处理，返回处理结果。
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
