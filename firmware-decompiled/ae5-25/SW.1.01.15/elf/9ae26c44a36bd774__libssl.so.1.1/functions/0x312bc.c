// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：SSL_CIPHER_standard_name
// 地址：0x312bc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

char * SSL_CIPHER_standard_name(int param_1)

{
  if (param_1 == 0) {
    return "(NONE)";
  }
  return *(char **)(param_1 + 8);
}
