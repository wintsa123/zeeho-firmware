// 功能：数组列表容量判断/换算辅助一：按元素大小和容量常量比较并返回布尔或计算值；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00547e32
// 地址：0x547e32
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00547e32(int param_1,uint param_2)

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
