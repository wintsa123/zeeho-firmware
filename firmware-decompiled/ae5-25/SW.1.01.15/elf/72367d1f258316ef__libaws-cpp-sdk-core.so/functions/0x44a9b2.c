// 功能：检查指定长度内存是否全为零：先按 8 字节块检查，再检查尾部剩余字节，全零返回 1，否则返回 0
// 名称：FUN_0044a9b2
// 地址：0x44a9b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0044a9b2(int param_1,uint param_2)

{
  int *piVar1;
  uint local_c;

  for (local_c = 0; local_c < param_2 >> 3; local_c = local_c + 1) {
    piVar1 = (int *)(local_c * 8 + param_1);
    if (piVar1[1] != 0 || *piVar1 != 0) {
      return 0;
    }
  }
  local_c = 0;
  while( true ) {
    if ((param_2 & 7) <= local_c) {
      return 1;
    }
    if (*(char *)(local_c + (param_2 >> 3) * 8 + param_1) != '\0') break;
    local_c = local_c + 1;
  }
  return 0;
}
