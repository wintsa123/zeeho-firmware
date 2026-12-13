// 功能：将调用转交给 do_unblank_screen。
// 名称：unblank_screen
// 地址：0xc05613ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void unblank_screen(void)

{
  do_unblank_screen(0);
  return;
}
