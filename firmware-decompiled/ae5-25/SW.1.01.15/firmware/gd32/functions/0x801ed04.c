// 功能：通过标志字节判断是否需要首次初始化单线接口，调用 0x801ecec 清空接收状态。
// 名称：FUN_0801ed04
// 地址：0x801ed04
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801ed04(void)

{
  if (DAT_20001911 == '\0') {
    FUN_0801ecec();
    DAT_20001911 = '\x01';
  }
  else if (DAT_20001911 == '\x01') {
    FUN_0801eb88();
  }
  return;
}
