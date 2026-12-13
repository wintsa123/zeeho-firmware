// 功能：功能未能确认；函数体调用了 FUN_001d2d3c。
// 名称：FUN_001d2cdc
// 地址：0x1d2cdc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

char * FUN_001d2cdc(char *param_1,int *param_2)

{
  int iVar1;
  char *local_c;

  local_c = param_1;
  while (iVar1 = FUN_001d2d3c(*local_c), iVar1 != 0) {
    if ((param_2 != (int *)0x0) && (*local_c == '\n')) {
      *param_2 = *param_2 + 1;
    }
    local_c = local_c + 1;
  }
  return local_c;
}
