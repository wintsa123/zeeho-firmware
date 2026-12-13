// 功能：功能未能确认；可见调用方 cJSON_AS4CPP_Minify。
// 名称：FUN_0031d4a0
// 地址：0x31d4a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0031d4a0(int *param_1)

{
  *param_1 = *param_1 + 2;
  while( true ) {
    if (*(char *)*param_1 == '\0') {
      return;
    }
    if ((*(char *)*param_1 == '*') && (*(char *)(*param_1 + 1) == '/')) break;
    *param_1 = *param_1 + 1;
  }
  *param_1 = *param_1 + 2;
  return;
}
