// 功能：功能未能确认；可见对 __aeabi_atexit 的调用。
// 名称：entry
// 地址：0x18b50
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  DAT_0003049c = &QHashData::shared_null;
  __aeabi_atexit(&DAT_0003049c,FUN_0001948c + 1,&DAT_00030488);
  return;
}
