// 功能：功能未能确认；函数体调用了 FUN_001b800c。
// 名称：FUN_001b6dca
// 地址：0x1b6dca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b6dca(int param_1)

{
  char cVar1;

  while( true ) {
    if (*(int *)(param_1 + 0x70) == *(int *)(param_1 + 0x6c)) {
      return 1;
    }
    cVar1 = FUN_001b800c(param_1);
    if (cVar1 == '\n') break;
    if (cVar1 == '\r') {
      if ((*(int *)(param_1 + 0x70) != *(int *)(param_1 + 0x6c)) &&
         (**(char **)(param_1 + 0x70) == '\n')) {
        FUN_001b800c(param_1);
      }
      return 1;
    }
  }
  return 1;
}
