// 功能：调用单精度比较例程，用进位标志生成布尔结果。
// 名称：FUN_08010e54
// 地址：0x8010e54
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08010e54(void)

{
  char in_CY;

  FUN_08010e30();
  return in_CY == '\0';
}
