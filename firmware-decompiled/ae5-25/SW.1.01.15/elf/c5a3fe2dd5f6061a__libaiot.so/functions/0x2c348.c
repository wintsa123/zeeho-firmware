// 功能：实现 mbedtls_cipher_info_from_type：处理相关业务逻辑；包含循环遍历。
// 名称：mbedtls_cipher_info_from_type
// 地址：0x2c348
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_cipher_info_from_type(int param_1)

{
  undefined1 *puVar1;

  for (puVar1 = mbedtls_cipher_definitions;
      (*(int *)((int)puVar1 + 4) != 0 && (*(int *)puVar1 != param_1));
      puVar1 = (undefined1 *)((int)puVar1 + 8)) {
  }
  return;
}
