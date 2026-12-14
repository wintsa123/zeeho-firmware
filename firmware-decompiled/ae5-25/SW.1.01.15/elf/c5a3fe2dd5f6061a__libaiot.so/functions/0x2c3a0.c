// 功能：实现 mbedtls_cipher_info_from_values：处理相关业务逻辑；包含循环遍历。
// 名称：mbedtls_cipher_info_from_values
// 地址：0x2c3a0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_cipher_info_from_values(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;

  puVar2 = mbedtls_cipher_definitions;
  while ((iVar1 = *(int *)(puVar2 + 4), iVar1 != 0 &&
         (((**(int **)(iVar1 + 0x1c) != param_1 || (*(int *)(iVar1 + 8) != param_2)) ||
          (*(int *)(iVar1 + 4) != param_3))))) {
    puVar2 = puVar2 + 8;
  }
  return;
}
