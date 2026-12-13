// 功能：功能未能确认。
// 名称：FUN_001cef3c
// 地址：0x1cef3c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

char * FUN_001cef3c(char *param_1,undefined1 *param_2)

{
  char *local_14;

  *param_2 = 0;
  local_14 = param_1;
  if (((*param_1 == -0x11) && (param_1[1] == -0x45)) && (param_1[2] == -0x41)) {
    *param_2 = 1;
    local_14 = param_1 + 3;
  }
  return local_14;
}
