// 功能：功能未能确认；控制台的刷新路径（console_flush_on_panic），调用 console_trylock、console_unlock。
// 名称：console_flush_on_panic
// 地址：0xc043ddf4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void console_flush_on_panic(void)

{
  console_trylock();
  _DAT_c08397dc = 0;
  console_unlock();
  return;
}
