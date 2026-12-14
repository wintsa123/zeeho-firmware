// 功能：实现 c32rtomb：处理相关业务逻辑；调用 wcrtomb，操作全局量 DAT_41e62ff0，根据条件分支处理。
// 名称：c32rtomb
// 地址：0x41dd839c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void c32rtomb(char *param_1,wchar_t param_2,mbstate_t *param_3)

{
  if (param_3 == (mbstate_t *)0x0) {
    wcrtomb(param_1,param_2,(mbstate_t *)&DAT_41e62ff0);
    return;
  }
  wcrtomb(param_1,param_2,param_3);
  return;
}
