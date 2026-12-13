// 功能：将调用转交给 halbtcoutsrc_SetBtReg。
// 名称：hal_btcoex_btreg_write
// 地址：0xac508
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_btreg_write(void)

{
  halbtcoutsrc_SetBtReg(GLBtCoexist);
  return;
}
