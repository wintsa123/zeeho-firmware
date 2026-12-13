// 功能：功能未能确认。
// 名称：FUN_001b610e
// 地址：0x1b610e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b610e(char *param_1,char *param_2)

{
  char *local_c;

  local_c = param_1;
  while( true ) {
    if (param_2 <= local_c) {
      return 0;
    }
    if ((*local_c == '\n') || (*local_c == '\r')) break;
    local_c = local_c + 1;
  }
  return 1;
}
