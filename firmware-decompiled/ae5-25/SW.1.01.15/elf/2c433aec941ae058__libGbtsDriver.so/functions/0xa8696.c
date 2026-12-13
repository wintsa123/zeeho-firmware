// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a8696
// 地址：0xa8696
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a8696(int param_1)

{
  _DAT_7194007a = 2;
  _DAT_7194007e = 9;
  _DAT_7194006a = 10;
  func_0x000126b4((*(uint *)(param_1 + 0x14) & 0x3f) >> 4,3);
  func_0x000126c6((*(uint *)(param_1 + 0x14) & 0x3f) >> 4,0x7194009e);
  func_0x000126c6((*(uint *)(param_1 + 0x14) & 0x3f) >> 4,0x7200bdd8);
  func_0x000126b4((*(uint *)(param_1 + 0x14) & 0xff) >> 6,0x11);
  func_0x000126c6((*(uint *)(param_1 + 0x14) & 0xff) >> 6,0x71940096);
  func_0x000126c6((*(uint *)(param_1 + 0x14) & 0xff) >> 6,0x7200bdb4);
  _DAT_71940032 = 0xffff;
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x100000;
  return;
}
