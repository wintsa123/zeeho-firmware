// 功能：实现 ERR_load_PKCS12_strings：查询、读取或获取所需数据；调用 ERR_func_error_string、ERR_load_strings_const，操作全局量 DAT_001d34c8、DAT_001d35b8，根据条件分支处理。
// 名称：ERR_load_PKCS12_strings
// 地址：0x12bff4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_load_PKCS12_strings(void)

{
  char *pcVar1;

  pcVar1 = ERR_func_error_string(0x23079000);
  if (pcVar1 == (char *)0x0) {
    ERR_load_strings_const(&DAT_001d34c8);
    ERR_load_strings_const(&DAT_001d35b8);
    return;
  }
  return;
}
