// 功能：功能未能确认；函数体调用了 FUN_41d92bc8。
// 名称：bind_textdomain_codeset
// 地址：0x41d92ef8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 bind_textdomain_codeset(char *param_1,undefined4 param_2)

{
  undefined4 local_c [2];

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return 0;
  }
  local_c[0] = param_2;
  FUN_41d92bc8(param_1,0,local_c);
  return local_c[0];
}
