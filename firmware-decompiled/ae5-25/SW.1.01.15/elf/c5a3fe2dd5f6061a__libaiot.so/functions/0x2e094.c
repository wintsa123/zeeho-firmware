// 功能：实现 mbedtls_oid_get_extended_key_usage：查询、读取或获取所需数据；调用 memcmp，操作全局量 DAT_00052b5c，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_oid_get_extended_key_usage
// 地址：0x2e094
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_oid_get_extended_key_usage(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_1 != 0) {
    for (puVar2 = &DAT_00052b5c; (void *)*puVar2 != (void *)0x0; puVar2 = puVar2 + 4) {
      if ((puVar2[1] == *(size_t *)(param_1 + 4)) &&
         (iVar1 = memcmp((void *)*puVar2,*(void **)(param_1 + 8),puVar2[1]), iVar1 == 0)) {
        *param_2 = puVar2[3];
        return 0;
      }
    }
  }
  return 0xffffffd2;
}
