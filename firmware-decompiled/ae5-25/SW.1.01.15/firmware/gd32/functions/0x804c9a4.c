// 功能：当前实现固定写入错误号 0x58 后返回 全一位模式，未见实际外设操作。
// 名称：thunk_FUN_0804ca1c
// 地址：0x804c9a4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_0804ca1c(void)

{
  _DAT_2000e8b0 = 0x58;
  return 0xffffffff;
}
