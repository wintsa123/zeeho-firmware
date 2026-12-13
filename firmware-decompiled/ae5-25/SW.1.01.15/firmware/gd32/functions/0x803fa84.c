// 功能：检查两字节状态，仅在两者都为零时返回真。
// 名称：FUN_0803fa84
// 地址：0x803fa84
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_0803fa84(void)

{
  if (DAT_2000e52c == '\0') {
    return DAT_2000e52d == '\0';
  }
  return false;
}
