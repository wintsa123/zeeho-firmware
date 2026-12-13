// 功能：显示 usage。
// 名称：show_usage
// 地址：0x10e1c
// 组件：uchardet
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* show_usage() */

void show_usage(void)

{
  show_version();
  puts("Usage:");
  puts(" uchardet [Options] [File]...");
  putchar(10);
  puts("Options:");
  puts(" -v, --version         Print version and build information.");
  puts(" -h, --help            Print this help.");
  putchar(10);
  return;
}
