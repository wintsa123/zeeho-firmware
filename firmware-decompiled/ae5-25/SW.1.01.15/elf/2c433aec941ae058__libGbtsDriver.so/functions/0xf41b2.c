// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f41b2
// 地址：0xf41b2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f420c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f41b2(int param_1)

{
  thunk_EXT_FUN_1001c0fe();
  _DAT_40200898 = _DAT_40200898 & 0xff | 0x100;
  _DAT_c0044060 = 0xf04fe003;
  _DAT_c0044064 = 0xe00033ff;
  if (param_1 == 1) {
    FUN_000b0012();
  }
  else if (param_1 == 2) {
    _DAT_40200c00 = 10;
  }
  if (DAT_00057488 != (uint *)0x0) {
    (*(code *)0xd21)(*DAT_00057488 & 0xff,DAT_00057488 + 1,&DAT_40200000);
  }
  return;
}
