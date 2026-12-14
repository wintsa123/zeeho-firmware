// 功能：实现 mbedtls_oid_get_attr_short_name：查询、读取或获取所需数据；调用 memcmp，操作全局量 DAT_00052954，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_oid_get_attr_short_name
// 地址：0x2e024
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_oid_get_attr_short_name(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_1 != 0) {
    for (puVar2 = &DAT_00052954; (void *)*puVar2 != (void *)0x0; puVar2 = puVar2 + 5) {
      if ((puVar2[1] == *(size_t *)(param_1 + 4)) &&
         (iVar1 = memcmp((void *)*puVar2,*(void **)(param_1 + 8),puVar2[1]), iVar1 == 0)) {
        *param_2 = puVar2[4];
        return 0;
      }
    }
  }
  return 0xffffffd2;
}
