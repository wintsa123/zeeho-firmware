// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_001b90d0
// 地址：0x1b90d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b90d0(int param_1)

{
  char cVar1;

  while ((*(int *)(param_1 + 0x70) != *(int *)(param_1 + 0x6c) &&
         ((((cVar1 = **(char **)(param_1 + 0x70), cVar1 == ' ' || (cVar1 == '\t')) ||
           (cVar1 == '\r')) || (cVar1 == '\n'))))) {
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
  }
  return;
}
