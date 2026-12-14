// 功能：实现 ERR_load_ASYNC_strings：查询、读取或获取所需数据；调用 ERR_func_error_string、ERR_load_strings_const，操作全局量 DAT_001c66fc、DAT_001c673c，根据条件分支处理，返回处理结果。
// 名称：ERR_load_ASYNC_strings
// 地址：0x775fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 ERR_load_ASYNC_strings(void)

{
  char *pcVar1;

  pcVar1 = ERR_func_error_string(0x33064000);
  if (pcVar1 == (char *)0x0) {
    ERR_load_strings_const(&DAT_001c66fc);
    ERR_load_strings_const(&DAT_001c673c);
    return 1;
  }
  return 1;
}
