// 功能：功能未能确认；可见对 mbedtls_asn1_free_named_data、mbedtls_free 的调用。
// 名称：mbedtls_asn1_free_named_data_list
// 地址：0x1ef86
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_asn1_free_named_data_list(undefined4 *param_1)

{
  void *__ptr;

  while (__ptr = (void *)*param_1, __ptr != (void *)0x0) {
    *param_1 = *(undefined4 *)((int)__ptr + 0x18);
    mbedtls_asn1_free_named_data(__ptr);
    mbedtls_free(__ptr);
  }
  return;
}
