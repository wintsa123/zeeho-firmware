// 功能：功能未能确认；可见对 mbedtls_sha1_init、mbedtls_sha1_starts_ret 的调用。
// 名称：mbedtls_sha1_ret
// 地址：0x20b88
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_sha1_ret(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_74 [92];

  mbedtls_sha1_init(auStack_74);
  iVar1 = mbedtls_sha1_starts_ret(auStack_74);
  if ((iVar1 == 0) && (iVar1 = mbedtls_sha1_update_ret(auStack_74,param_1,param_2), iVar1 == 0)) {
    iVar1 = mbedtls_sha1_finish_ret(auStack_74,param_3);
  }
  mbedtls_sha1_free(auStack_74);
  return iVar1;
}
