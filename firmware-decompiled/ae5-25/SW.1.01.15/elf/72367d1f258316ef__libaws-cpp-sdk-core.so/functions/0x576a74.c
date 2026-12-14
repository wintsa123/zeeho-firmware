// 功能：跳过单行注释：从 // 起前进两个字符，逐字节扫描到换行或字符串末尾，遇到换行再前进一字节
// 名称：FUN_00576a74
// 地址：0x576a74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00576a74(int *param_1)

{
  *param_1 = *param_1 + 2;
  while( true ) {
    if (*(char *)*param_1 == '\0') {
      return;
    }
    if (*(char *)*param_1 == '\n') break;
    *param_1 = *param_1 + 1;
  }
  *param_1 = *param_1 + 1;
  return;
}
