// 功能：实现 ERR_load_KDF_strings：查询、读取或获取所需数据；调用 ERR_func_error_string、ERR_load_strings_const，操作全局量 DAT_001cbae0、DAT_001cbb48，根据条件分支处理，返回处理结果。
// 名称：ERR_load_KDF_strings
// 地址：0x113ef8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 ERR_load_KDF_strings(void)

{
  char *pcVar1;

  pcVar1 = ERR_func_error_string(0x34067000);
  if (pcVar1 == (char *)0x0) {
    ERR_load_strings_const(&DAT_001cbae0);
    ERR_load_strings_const(&DAT_001cbb48);
    return 1;
  }
  return 1;
}
