// 功能：功能未能确认。
// 名称：FUN_001b5ff0
// 地址：0x1b5ff0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b5ff0(char *param_1,char *param_2)

{
  char *local_c;

  for (local_c = param_1; local_c < param_2; local_c = local_c + 1) {
    if (*local_c == ',') {
      *local_c = '.';
    }
  }
  return;
}
