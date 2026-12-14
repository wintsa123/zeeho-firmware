// 功能：实现 mbedtls_sha256_ret：处理相关业务逻辑；调用 mbedtls_sha256_init、mbedtls_sha256_starts_ret、mbedtls_sha256_update_ret、mbedtls_sha256_finish_ret、mbedtls_sha256_free，根据条件分支处理，返回处理结果。
// 名称：mbedtls_sha256_ret
// 地址：0x1fba0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_sha256_ret(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_84 [108];

  mbedtls_sha256_init(auStack_84);
  iVar1 = mbedtls_sha256_starts_ret(auStack_84,param_4);
  if ((iVar1 == 0) && (iVar1 = mbedtls_sha256_update_ret(auStack_84,param_1,param_2), iVar1 == 0)) {
    iVar1 = mbedtls_sha256_finish_ret(auStack_84,param_3);
  }
  mbedtls_sha256_free(auStack_84);
  return iVar1;
}
