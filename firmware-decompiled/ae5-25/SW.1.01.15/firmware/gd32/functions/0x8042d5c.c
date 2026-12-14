// 功能：合并两个状态字节，0x2000e658 非零或 0x2000e65c 等于 1 时返回真。
// 名称：FUN_08042d5c
// 地址：0x8042d5c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08042d5c(void)

{
  if (DAT_2000e658 == '\0') {
    return DAT_2000e65c == '\x01';
  }
  return true;
}
