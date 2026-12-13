// 功能：功能未能确认；可见对 down、console_unlock 的调用。
// 名称：resume_console
// 地址：0xc043dd7c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void resume_console(void)

{
  if (DAT_c080a5a4 == '\0') {
    return;
  }
  down(&DAT_c080a5c8);
  _DAT_c08397d4 = 0;
  console_unlock();
  return;
}
