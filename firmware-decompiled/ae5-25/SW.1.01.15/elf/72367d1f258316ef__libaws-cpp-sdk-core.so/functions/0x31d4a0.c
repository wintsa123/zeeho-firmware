// 功能：跳过 C 风格 /* ... */ 块注释：查找 */ 并把解析偏移推进到注释结束后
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
