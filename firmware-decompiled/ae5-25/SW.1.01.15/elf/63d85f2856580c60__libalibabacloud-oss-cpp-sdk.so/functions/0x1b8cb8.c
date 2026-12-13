// 功能：功能未能确认；函数体调用了 FUN_001b8cee。
// 名称：FUN_001b8cb8
// 地址：0x1b8cb8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b8cb8(int param_1,int *param_2)

{
  if (*(char *)(param_1 + 0x94) == '\0') {
    FUN_001b8cee(param_1,param_2);
  }
  else {
    do {
      FUN_001b8cee(param_1,param_2);
    } while (*param_2 == 0xf);
  }
  return;
}
