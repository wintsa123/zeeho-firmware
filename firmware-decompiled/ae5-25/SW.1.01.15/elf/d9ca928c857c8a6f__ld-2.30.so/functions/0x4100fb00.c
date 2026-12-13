// 功能：功能未能确认；可见将 0 写入 DAT_4102990c 的操作。
// 名称：FUN_4100fb00
// 地址：0x4100fb00
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_4100fb00(void)

{
  if (DAT_4102990c - 1U < 0xfffffffd || DAT_4102990c == -2) {
    FUN_41011fb0(DAT_4102990c,DAT_41029910);
    DAT_4102990c = 0;
    return;
  }
  return;
}
